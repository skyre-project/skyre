// name: RGBToHSV  // src: GUESS (confidence: medium) (normalizes RGB bytes, computes avg/min saturation, acos-based hue, writes three int outputs)
// sub_140e75220: RGB bytes (a1[0..2]) -> HSV ints stored to a2 (hue), a3 (sat), a4 (val).

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e75220_rgb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e75220_rgb {
    unsigned char red;                // 00  src: GUESS (medium)
    unsigned char green;                // 01  src: GUESS (medium)
    unsigned char blue;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_140e75220_rgb) == 0x8, "Struct_140e75220_rgb layout");
}
extern "C" double crt_sqrt(double);  // 1415a9a9e
extern "C" double acos_a9ada(double);  // 1415a9ada

extern "C" void sub_140e75220(Struct_140e75220_rgb* rgb /* src: GUESS (high) */, int* outHue /* src: GUESS (high) */, int* outSat /* src: GUESS (high) */, int* outVal /* src: GUESS (high) */) {
    float fb = rgb->blue ? (float)rgb->blue / 255.0f : 0.0f;  // src: GUESS (medium)
    float fg = rgb->green ? (float)rgb->green / 255.0f : 0.0f;  // src: GUESS (medium)
    float fr = rgb->red ? (float)rgb->red / 255.0f : 0.0f;  // src: GUESS (medium)
    double b = fb;  // src: GUESS (medium)
    double g = fg;  // src: GUESS (medium)
    double r = fr;  // src: GUESS (medium)
    double avg = (b + g + r) / 3.0;  // src: GUESS (high)
    double sat = 1.0;  // src: GUESS (medium)
    if (avg != 0.0) {
        double mn = (b < g ? b : g);  // src: GUESS (medium)
        mn = (mn < r ? mn : r);
        sat = 1.0 - mn / avg;
    }
    double hue = 0.0;  // src: GUESS (medium)
    if (b != g || g != r) {
        double s = crt_sqrt((g - r) * (b - r) + (b - g) * (b - g));  // src: GUESS (low)
        hue = acos_a9ada((b - g + b - r) * 0.5 / s);
        if (g <= r)
            hue = 0.6366197723675814 - hue;
    }
    float h = (float)hue;  // src: GUESS (medium)
    float sv = (float)sat;  // src: GUESS (medium)
    float vv = (float)avg;  // src: GUESS (medium)
    *outHue = (int)(h * 360.0f);
    *outSat = (int)(sv * 255.0f);
    *outVal = (int)(vv * 255.0f);
}
