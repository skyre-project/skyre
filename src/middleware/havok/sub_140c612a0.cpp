// name: hkDataArrayDict_create  // src: LE_MAP (?hkDataArrayDict_create@@YAPAVhkDataArrayImpl@@PAVhkMemoryAllocator@@W4Type@hkDataObject@@PBVhkDataClassDict@@HH@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c612a0: factory creating Havok array implementation instances by type tag
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c612a0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c612a0_p {
    unsigned char _pad_0[0x8];
    unsigned long long sizeAndRefCount;           // 08  src: GUESS (low)
    unsigned long long innerImpl;           // 10  src: GUESS (low)
    int fixedSize;                          // 18  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
    int source;                          // 20  src: GUESS (medium)
    unsigned int secondCapacity;                 // 24  src: GUESS (low)
    int elementSize;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    unsigned int thirdCapacity;                 // 34  src: GUESS (low)
    char* sourceAddress;                        // 38  src: GUESS (low)
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140c612a0_p) == 0x48, "Struct_140c612a0_p layout");
}

namespace {
// Struct_140c612a0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c612a0_inner {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c612a0_inner) == 0x10, "Struct_140c612a0_inner layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_141a17750[];
extern "C" char vtbl_141a17a38[];
extern "C" char vtbl_141a17c98[];
extern "C" char vtbl_141a17ef8[];
extern "C" char vtbl_141a18028[];
extern "C" char vtbl_141a184e8[];

extern "C" char* PointerArrayImplementation_ctor(char* self, char* a2, char* classDict);  // 140c5d680
extern "C" char* StructArrayImplementation_ctor(char* self, char* source, char* owner, int flags);  // 140c5d6c0

namespace {
struct HkTlsAllocator {
    virtual void vfunc0() = 0;
    virtual char* blockAlloc(int numBytes) = 0;
};

__forceinline char* hkThreadAlloc(int size) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    HkTlsAllocator* alloc = (HkTlsAllocator*)tls[11];
    return alloc->blockAlloc(size);
}
}  // namespace

extern "C" char* sub_140c612a0(char* source /* src: GUESS (medium) */, int type /* src: GUESS (low) */, char* classDict /* src: GUESS (medium) */, int fixedSize /* src: GUESS (medium) */, int numFields /* src: GUESS (medium) */) {
    if ((type & 0x20) != 0) {
        Struct_140c612a0_inner* inner = (Struct_140c612a0_inner*)sub_140c612a0(source, type & ~0x20, classDict, 0, 0);
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x28);
        p->sizeAndRefCount = 0xFFFF;
        *(void**)p = vtbl_141a17c98;
        *(char**)&p->innerImpl = (char*)inner;
        p->fixedSize = fixedSize;
        *(uint64_t*)&p->source = 0;
        if (inner) {
            ++inner->refCount;
        }
        return (char*)p;
    }

    switch (type & 0xF) {
    case 1: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x28);
        p->sizeAndRefCount = 0xFFFF;
        p->innerImpl = 0;
        p->fixedSize = 0;
        p->capacityAndFlags = 0x80000000u;
        *(char**)&p->source = source;
        *(void**)p = vtbl_141a17a38;
        return (char*)p;
    }
    case 2: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x48);
        p->sizeAndRefCount = 0xFFFF;
        *(void**)p = vtbl_141a17750;
        *(int*)&p->innerImpl = 0;
        *(uint64_t*)&p->fixedSize = 0;
        p->source = 0;
        p->secondCapacity = 0x80000000u;
        *(uint64_t*)&p->elementSize = 0;
        p->unk30 = 0;
        p->thirdCapacity = 0x80000000u;
        p->sourceAddress = source;
        p->unk40 = 0;
        return (char*)p;
    }
    case 3: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x28);
        p->sizeAndRefCount = 0xFFFF;
        p->innerImpl = 0;
        p->fixedSize = 0;
        p->capacityAndFlags = 0x80000000u;
        *(char**)&p->source = source;
        *(void**)p = vtbl_141a17ef8;
        return (char*)p;
    }
    case 4: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x30);
        p->sizeAndRefCount = 0xFFFF;
        *(void**)p = vtbl_141a18028;
        p->innerImpl = 0;
        p->fixedSize = 0;
        p->capacityAndFlags = 0x80000000u;
        *(char**)&p->source = source;
        p->elementSize = 4;
        return (char*)p;
    }
    case 6: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x30);
        p->sizeAndRefCount = 0xFFFF;
        *(void**)p = vtbl_141a18028;
        p->innerImpl = 0;
        p->fixedSize = 0;
        p->capacityAndFlags = 0x80000000u;
        *(char**)&p->source = source;
        p->elementSize = 12;
        return (char*)p;
    }
    case 7: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x30);
        p->sizeAndRefCount = 0xFFFF;
        *(void**)p = vtbl_141a18028;
        p->innerImpl = 0;
        p->fixedSize = 0;
        p->capacityAndFlags = 0x80000000u;
        *(char**)&p->source = source;
        p->elementSize = 16;
        return (char*)p;
    }
    case 8: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x30);
        *(uint16_t*)&p->sizeAndRefCount = 0x30;
        return PointerArrayImplementation_ctor((char*)p, source, classDict);
    }
    case 9: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x38);
        *(uint16_t*)&p->sizeAndRefCount = 0x38;
        return StructArrayImplementation_ctor((char*)p, source, classDict, numFields);
    }
    case 10: {
        Struct_140c612a0_p* p = (Struct_140c612a0_p*)hkThreadAlloc(0x28);
        p->sizeAndRefCount = 0xFFFF;
        p->innerImpl = 0;
        p->fixedSize = 0;
        p->capacityAndFlags = 0x80000000u;
        *(char**)&p->source = source;
        *(void**)p = vtbl_141a184e8;
        return (char*)p;
    }
    default:
        return 0;
    }
}
