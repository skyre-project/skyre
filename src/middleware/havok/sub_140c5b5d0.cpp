// name: hkDataClass::getCinfo  // src: HAVOK_SDK (between matched neighbours of the same object 0.602; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkDataClass::getCinfo(hkDataClass::Cinfo &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5b5d0: fill header fields from virtual getters, grow array if needed, and copy elements via vfunc 0x38.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c5b5d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5b5d0_a2 {
    unsigned long long name;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long parentName;           // 10  src: GUESS (medium)
    void* members;                        // 18  src: GUESS (medium)
    int memberCount;                          // 20  src: GUESS (medium)
    int memberCapacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5b5d0_a2) == 0x28, "Struct_140c5b5d0_a2 layout");
}

namespace {
// Struct_140c5b5d0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5b5d0_base {
    unsigned long long name;           // 00  src: GUESS (low)
    unsigned int memberType;                 // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
    unsigned long long className;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5b5d0_base) == 0x18, "Struct_140c5b5d0_base layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];

namespace {
struct Tmp {
    unsigned long long lo;
    unsigned long long hi;
    unsigned int v20;
    unsigned long long v21;
    unsigned int v22;
    unsigned long long v23;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c5b5d0(void** self, Struct_140c5b5d0_a2* cinfo /* name src: FO4_PDB */) {
    void** obj = (void**)*self;
    cinfo->name = (*(unsigned long long (**)(void*))((char*)*obj + 0x10))(obj);
    cinfo->unk08 = (*(unsigned long long (**)(void*))((char*)*obj + 0x18))(obj);
    unsigned long long unk10;
    if ((*(unsigned long long (**)(void*))((char*)*obj + 0x20))(obj)) {
        void* parentClass = (void*)(*(unsigned long long (**)(void*))((char*)*obj + 0x20))(obj);
        unk10 = (*(unsigned long long (**)(void*))(*(char**)parentClass + 0x10))(parentClass);
    } else {
        unk10 = 0;
    }
    cinfo->parentName = unk10;
    long long result = (*(long long (**)(void*))((char*)*obj + 0x30))(obj);
    int cur = cinfo->memberCapacityAndFlags & 0x3FFFFFFF;
    int n = result;
    if (cur < n) {
        int doubledCapacity = 2 * cur;
        int capNeeded = n;
        if (n < doubledCapacity) capNeeded = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&cinfo->members, capNeeded, 0x20);
    }
    cinfo->memberCount = n;
    unsigned int memberIndex = 0;
    long long remaining = n;
    if (n > 0) {
        unsigned long long offset = 0;
        do {
            void* classImpl = *self;
            Tmp t;
            t.v20 = 0;
            t.lo = 0;
            t.hi = 0;
            t.v21 = 0;
            t.v22 = 0;
            t.v23 = 0;
            (*(void (**)(void*, unsigned int, Tmp*))(*(char**)classImpl + 0x38))(classImpl, memberIndex, &t);
            Struct_140c5b5d0_base* base = (Struct_140c5b5d0_base*)((char*)cinfo->members + offset);
            unsigned long long r16;
            if (t.v21)
                r16 = (*(unsigned long long (**)(void*))(*(char**)t.v21 + 0x10))((void*)t.v21);
            else
                r16 = 0;
            result = t.lo;
            ++memberIndex;
            unsigned int unk0C = t.v22;
            offset += 0x20;
            unsigned int unk08 = t.v20;
            base->name = t.lo;
            base->memberType = unk08;
            base->className = r16;
            base->unk0C = unk0C;
            --remaining;
        } while (remaining);
    }
    return result;
}
