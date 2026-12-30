// name: FreeBufferAndReset  // src: GUESS (confidence: low) (frees buffer at +0x58 with large-block unwrap, zeroes begin/end/cap, then tail-calls a base routine)
// sub_140134020: free buffer at self+0x58 (large-block header unwrap, bounds-checked), zero begin/end/cap, tail-call sub_1415e7980.

namespace {
// Struct_140134020_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140134020_s {
    unsigned char _pad_0[0x58];
    char* begin;                        // 58  src: GUESS (medium)
    void* end;                        // 60  src: GUESS (medium)
    unsigned long long capacityEnd;           // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140134020_s) == 0x70, "Struct_140134020_s layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140134020(long long* self /* src: GUESS (medium) */) {
    Struct_140134020_s* s = (Struct_140134020_s*)self;
    char* p = s->begin;
    if (p) {
        unsigned long long n = (s->capacityEnd - (unsigned long long)p) & ~7ULL;
        if (n >= 0x1000) {
            unsigned long long h = *(unsigned long long*)(p - 8);
            if ((unsigned long long)(p - h - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)h;
        }
        ((void (*)(void*))operator_delete_sized)(p);
        s->begin = 0;
        s->end = 0;
        *(void**)&s->capacityEnd = 0;
    }
    return UI_element_dtor(self);
}
