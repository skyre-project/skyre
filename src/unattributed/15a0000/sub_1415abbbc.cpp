// name: vprintf  // src: GUESS (confidence: high) (fetches stdout via iob handle, gets printf options, forwards format and va_list to the stdio common )
// sub_1415abbbc: vfprintf(stdout) wrapper; options from sub_1401188a0, null locale, va_list forwarded on stack.

// Opaque_1415abbbc_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abbbc_ArgList;

// Opaque_1415abbbc_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abbbc_out;
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf(unsigned long long, void*, const char*, void*, void*);  // 1415a9918

extern "C" int sub_1415abbbc(const char* Format /* src: GUESS (high) */, Opaque_1415abbbc_ArgList* ArgList /* src: GUESS (high) */) {
    Opaque_1415abbbc_out* out = (Opaque_1415abbbc_out*)crt_acrt_iob_func(1u);  // src: GUESS (medium) stdout stream handle, arg 1
    unsigned long long options = *(unsigned long long*)crt_local_stdio_printf_options();  // src: GUESS (medium) format options read from global
    return crt_stdio_common_vfprintf(options, out, Format, 0, ArgList);
}
