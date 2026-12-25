// name: GFxButtonAction::~GFxButtonAction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.856; declared GFxButtonAction::~GFxButtonAction(void))
// Releases a1's child array and tears down the owned list at a1[1..3]; tail-calls a virtual on the global manager.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dd6980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd6980_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140dd6980_a1) == 0x20, "Struct_140dd6980_a1 layout");
}

extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_daf10(void*, void*, int);  // 140ddaf10
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140dd6980(Struct_140dd6980_a1* a1) {
    unsigned long long n = a1->unk10;
    unsigned long long i = 0;
    if (n) {
        do {
            RefCountImpl_Release(((void**)a1->unk08)[i]);
            ++i;
        } while (i < n);
    }
    unsigned long long v4 = a1->unk18;
    if (a1->unk10) {
        if ((v4 & 0xFFFFFFFFFFFFFFFEULL) != 0) {
            if (a1->unk08) {
                void* g = GMemory_pGlobalHeap;
                ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)(a1->unk08));
                a1->unk08 = 0;
            }
            a1->unk18 = 0;
        }
    } else if (!v4) {
        GArrayDataBase_Reserve_daf10(&a1->unk08, &a1->unk08, 0);
    }
    a1->unk10 = 0;
    void* g = GMemory_pGlobalHeap;
    return ((long long (*)(GMemoryHeap*, void*))((GMemoryHeap*)g)->vtbl->Free)((GMemoryHeap*)g, (void*)a1->unk08);
}
