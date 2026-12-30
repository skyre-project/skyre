// name: hkTrackerStringPtrLayoutHandler::calcReferencedTypes  // src: HAVOK_SDK (vtable slot 0x4 of hkTrackerStringPtrLayoutHandler, declared by hkTrackerLayoutHandler: void calcReferencedTypes(hkTrackerTypeLayout* layout, hkTrackerLayoutCalculator* calc, hkTrackerSnapshot* snapshot, void* data, void* infosOut))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac6290: tagged-pointer range append into a 32-byte-record array (TLS-guarded lookup, grow on full).
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerStringPtrLayoutHandler.h"
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerLayoutCalculator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ac6290_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6290_e {
    void* typeNode;                        // 00  src: GUESS (medium)
    int byteSize;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* ptrIn;                        // 10  src: GUESS (low)
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140ac6290_e) == 0x20, "Struct_140ac6290_e layout");
}

struct ArrData {
    char* data;
    int count;
    unsigned int cap;
};

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkMemoryRouter_getEasyAllocStartAddress(char* a, char* b);  // 140aa3a60
extern "C" unsigned int hkStringPtr_getLength(char* a);  // 140aa7850
extern "C" char* hkTrackerSnapshot_findExactAllocation(void* a, char* b);  // 140abce30

struct Opaque_140ac6290_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140ac6290(hkTrackerStringPtrLayoutHandler* self, hkTrackerTypeLayout* layout /* src: LE_MAP */, hkTrackerLayoutCalculator* calc, Opaque_140ac6290_a4* snapshot, long long* data, ArrData* infosOut) {
    long long taggedPointer = *data;
    if (taggedPointer) {
        if (taggedPointer & 1) {
            hkTrackerTypeTreeCache* typeCache = calc->typeCache;
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            char* ptrIn = hkMemoryRouter_getEasyAllocStartAddress((char*)Value->heap, (char*)(taggedPointer & ~1LL));
            if (hkTrackerSnapshot_findExactAllocation(snapshot, ptrIn)) {
                if (infosOut->count == (int)(infosOut->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, infosOut, 0x20);
                int idx = infosOut->count;
                Struct_140ac6290_e* e = (Struct_140ac6290_e*)(infosOut->data + ((long long)idx << 5));
                infosOut->count = idx + 1;
                long long textEnd = (long long)(int)hkStringPtr_getLength((char*)data) + (*data & ~1LL);
                e->ptrIn = ptrIn;
                long long unk08 = textEnd - (long long)ptrIn + 1;
                e->byteSize = unk08;
                e->typeNode = typeCache->builtInTypes[4];
                e->unk18 = unk08;
            }
        }
    }
}
