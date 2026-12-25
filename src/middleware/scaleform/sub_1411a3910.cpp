// name: png_set_text  // src: LIBPNG (same string literals 0.778; declared png_set_text)
// sub_1411a3910: if sub_1411a3940(...) fails, report "Insufficient memory to store text" via sub_1411a14b0.
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" int png_set_text_2(char* png, char* info, char* in, int n);  // 1411a3940

extern "C" void sub_1411a3910(char* obj, char* b, char* c, int d) {
    if (png_set_text_2(obj, b, c, d)) {
        png_error(obj, "Insufficient memory to store text");
        return;
    }
    return;
}
