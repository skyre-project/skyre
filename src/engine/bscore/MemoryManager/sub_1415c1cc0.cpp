// name: DispatchUIEvent  // src: GUESS (confidence: low) (builds a list from the payload, forwards code and list to a global hook; callers are UI input and na)
// sub_1415c1cc0 -- dispatcher: builds a std::vector-like list from the (address-taken) 2nd arg via
// sub_140116fe0(&vec, 0, &a2, a4), forwards (code, &vec) to the optional global hook DAT_14369ae98,
// then destroys the vector (MSVC big-block aware deallocate: blocks >= 0x1000 bytes carry the
// real pointer in the word before them).
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c1cc0_unusedArg3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c1cc0_unusedArg3 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1415c1cc0_unusedArg3) == 0x10, "Struct_1415c1cc0_unusedArg3 layout");
}
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" void std_vector_void_Reallocate_insert_16fe0(void* vec, void*, void* pa2, void* a4);  // 140116fe0
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void (*DAT_14369ae98)(unsigned, void*);

namespace {
struct Vec {
    char* first;
    char* last;
    char* end;
    Vec() : first(0) {
        _ReadWriteBarrier();
        last = 0;
        end = 0;
    }
    ~Vec() {
        if (first) {
            unsigned long long bytes = (unsigned long long)(end - first) & ~7ull;
            void* p = first;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                p = ((void**)first)[-1];
                if (((unsigned long long)((char*)first - (char*)p) + (unsigned long long)-8) > 0x1f) _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, bytes);
        }
    }
};
}

extern "C" void sub_1415c1cc0(unsigned code, void* payload /* src: GUESS (low) */, Struct_1415c1cc0_unusedArg3* unusedArg3 /* src: GUESS (low) */, Opaque_1415c1cc0_extraArg* extraArg /* src: GUESS (low) */) {
    Vec list;  // src: GUESS (medium) -- list filled by sub_140116fe0, handed to the hook
    std_vector_void_Reallocate_insert_16fe0(&list, 0, &payload, extraArg);
    if (g_MemoryManager_Shutdown_bb9b0_ptr_7) g_MemoryManager_Shutdown_bb9b0_ptr_7(code, &list);
}
