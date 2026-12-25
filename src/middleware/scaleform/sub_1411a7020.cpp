// name: png_crc_read  // src: LIBPNG (between matched neighbours of the same object 0.700; declared png_crc_read)
// sub_1411a7020 -- memcpy wrapper returning dst (arg0 unused).
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* sub_1411a7020(void*, void* dst, void* src, unsigned n) {
    memcpy(dst, src, n);
    return dst;
}
