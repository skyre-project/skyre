// name: BoxBlurHorizontal25  // src: GUESS (confidence: medium) (the twin of sub_14059fa30, which blurs the columns)
// sub_14059f7d0: blurs the rows of a picture: each pixel becomes the mean of the 25 around it. Beyond the edge the last pixel counts again.

namespace {
struct Pixel {
    unsigned char red, green, blue, alpha;
};

struct Image {
    int width;                          // 00
    int height;                         // 04
    Pixel* pixels;                      // 08
};
static_assert(sizeof(Image) == 0x10, "Image layout");

const int kRadius = 12;
const int kTaps = 2 * kRadius + 1;

__forceinline int ClampColumn(int column, int width) {
    if (column <= 0)
        column = 0;
    return column < width - 1 ? column : width - 1;
}
}

extern "C" void sub_14059f7d0(Image* to /* src: GUESS (high) */, const Image* from /* src: GUESS (high) */) {
    const int width = from->width;  // src: GUESS (high)
    if (width != to->width)
        return;
    const int height = from->height;  // src: GUESS (high)
    if (height != to->height)
        return;
    for (int x = 0; x < width; ++x) {
        for (int y = 0; y < height; ++y) {
            int red = 0, green = 0, blue = 0;  // src: GUESS (high)
            for (int offset = -kRadius; offset <= kRadius; ++offset) {
                const Pixel& pixel = from->pixels[y * width + ClampColumn(x + offset, width)];  // src: GUESS (high)
                red += pixel.red;
                green += pixel.green;
                blue += pixel.blue;
            }
            to->pixels[y * to->width + x].red = (unsigned char)(red / kTaps);
            to->pixels[y * to->width + x].green = (unsigned char)(green / kTaps);
            to->pixels[y * to->width + x].blue = (unsigned char)(blue / kTaps);
            to->pixels[y * to->width + x].alpha = 0xFF;
        }
    }
}
