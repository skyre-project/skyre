// name: __scrt_dllmain_exception_filter  // src: GUESS (confidence: high) (UCRT in-use check, DllMain reason==1 callback, then SEH filter call; matches CRT pattern)
// __scrt_dllmain_exception_filter: if !__scrt_is_ucrt_dll_in_use() && a2==1, call a4(a1,0,a3); then return seh_filter_dll(code, ptrs).

// Opaque_1415a75f4_hinstDLL: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a75f4_hinstDLL;

// Opaque_1415a75f4_ptrs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a75f4_ptrs;

// Opaque_1415a75f4_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a75f4_reserved;
extern "C" int crt_scrt_is_ucrt_dll_in_use();  // 1415a8ab0
extern "C" int crt_seh_filter_dll(unsigned int code, void* ptrs);  // 1415a9be8

extern "C" int sub_1415a75f4(Opaque_1415a75f4_hinstDLL* hinstDLL /* src: GUESS (medium) */, int reason /* src: GUESS (medium) */,
                             Opaque_1415a75f4_reserved* reserved /* src: GUESS (medium) */,
                             void (*callback /* src: GUESS (low) */)(void*, unsigned long long, void*),
                             unsigned int code /* src: GUESS (high) */, Opaque_1415a75f4_ptrs* ptrs /* src: GUESS (high) */) {
    if (!crt_scrt_is_ucrt_dll_in_use() && reason == 1)
        callback(hinstDLL, 0, reserved);
    return crt_seh_filter_dll(code, ptrs);
}
