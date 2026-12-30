namespace {
// Struct_14010cad0_string: the fields this code uses; src: SHAPE (class not known)
struct Struct_14010cad0_string {
    unsigned char _pad_0[0x10];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
}
// name: std::basic_string::_Tidy  // src: GUESS (confidence: medium) (frees heap buffer when capacity >=16, resets size to 0 and capacity to SSO 15, MSVC-STL-style aligne)
// sub_14010cad0: std::string-style _Tidy (free heap buffer if cap>=16, reset to SSO empty state)

namespace {
// Struct_14010cad0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14010cad0_p {
    unsigned long long rawBlock;           // 00  src: GUESS (medium)
};
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_14010cad0(void* self) {
    unsigned long long cap = ((Struct_14010cad0_string*)self)->capacity;
    if (cap >= 0x10) {
        char* p = *(char**)self;
        if (cap + 1 >= 0x1000) {
            unsigned long long h = ((Struct_14010cad0_p*)p)[-1].rawBlock;
            if ((unsigned long long)(p - h - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)h;
        }
        ((void (*)(void*))operator_delete_sized)((void*)p);
    }
    ((Struct_14010cad0_string*)self)->length = 0;
    ((Struct_14010cad0_string*)self)->capacity = 0xF;
    *(char*)self = 0;
}
