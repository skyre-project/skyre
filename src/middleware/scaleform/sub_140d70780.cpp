// name: GMsgFormat::~GMsgFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619; declared GMsgFormat::~GMsgFormat(void))
// sub_140d70780 -- dtor of a pooled-entry container (vtbl_141a2d280 -> base vtbl_141a279a8): walks entries (stride 0x18,
// first 0x10 inline at +0x60, rest at heap buf +0x48 - 0x180), for kind==2 live entries calls obj->vfunc[0](0) and frees the
// obj through the MM (vfunc 0x60) unless it lives inside the inline arrays; finally frees the heap buf.
#include "types/Struct_140d70d40.h"
#include "types/GMemoryHeap.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d70780_140d70780: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d70780_140d70780 {
    unsigned char _pad_0[0x8];
    char* formatter;                        // 08  src: GUESS (medium)
    signed char isOwned;                  // 10  src: GUESS (medium)
};
}
extern "C" char vtbl_141a2d280[];
extern "C" char vtbl_141a279a8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140d70780(Struct_140d70d40* self) {
    unsigned long long n = self->recordCount;
    (*(void**)self) = vtbl_141a2d280;
    unsigned long long off = 0;
    for (unsigned long long i = 0; i < n; i++, off += 0x18) {
        char* e = (i < 0x10) ? (char*)self + 0x60 : (char*)self->heapRecords - 0x180;
        e += off;
        if (F_(int, e, 0) == 2 && *(char*)&((Struct_140d70780_140d70780*)e)->isOwned) {
            char* o = ((Struct_140d70780_140d70780*)e)->formatter;
            if (o) {
                (*(void (**)(void*, int)) * (void***)o)(o, 0);
                if (o < (char*)self + 0x1e8 || o >= (char*)self + 0x3e8)
                    VF_(GMemory_pGlobalHeap, 0x60, void (*)(void*, void*))(GMemory_pGlobalHeap, o);
            }
        }
    }
    VF_(GMemory_pGlobalHeap, 0x60, void (*)(void*, void*))(GMemory_pGlobalHeap, self->heapRecords);
    (*(void**)self) = vtbl_141a279a8;
}
