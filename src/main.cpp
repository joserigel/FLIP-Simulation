#include <lodepng.h>
#include <iostream>

int main() {
    const unsigned int width = 256;
    const unsigned int height = 256;

    std::vector<unsigned char> pixels(width * height * 4);
    for (unsigned int y = 0; y < height; y++) {
        for (unsigned x = 0; x < width; x++) {
            size_t idx = 4 * (y * width + x);
            pixels[idx + 0] = static_cast<unsigned char>(x);
            pixels[idx + 1] = static_cast<unsigned char>(y);
            pixels[idx + 2] = 255;
            pixels[idx + 3] = 255;
        }
    }

    unsigned int e = lodepng::encode("./res/output.png", pixels, width, height);
    if (e) {
        std::cerr << "Encode error: " << e << "; "
            << lodepng_error_text(e) << std::endl;
        return 1;
    }
    return 0;
}
