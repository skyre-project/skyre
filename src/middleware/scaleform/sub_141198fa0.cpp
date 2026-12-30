// name: png_create_write_struct  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_141198fa0: forwards a1..a4 to sub_141198fc0 with three zero stack args.
extern "C" long long png_create_write_struct_2(const char* user_png_ver, char* error_ptr, char* error_fn, char* warn_fn, long long mem_ptr, long long malloc_fn, long long free_fn);  // 141198fc0

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_141198fc0 (png_create_*_struct_2: qword spills of all four), which uses it as a 64-bit pointer -- widened from int.
extern "C" long long sub_141198fa0(const char* pngVersion /* src: GUESS (medium) */, char* errorData /* src: GUESS (medium) */, char* errorFn /* src: GUESS (medium) */, char* warnFn /* src: GUESS (medium) */) {
    return png_create_write_struct_2(pngVersion, errorData, errorFn, warnFn, 0, 0, 0);
}
