// name: hkpHavokSnapshot::saveUnderRootLevel  // src: HAVOK_SDK (called from a matched function 0.780, 5 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkBool hkpHavokSnapshot::saveUnderRootLevel(void const *,hkClass const &,hkStreamWriter *,hkpHavokSnapshot::Options,hkStructureLayout::LayoutRules const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b97f30: append a 24-byte element to a local array, fill it, call sub_140b98100, release all elements, free buffer, return a1.
#include "types/hkStreamWriter.h"
#include "types/hkClass.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b97f30_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b97f30_base_el {
    unsigned char namedVariant[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b97f30_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b97f30_data_el {
    unsigned char _pad_0[0x10];
    unsigned char variant[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b97f30_el: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b97f30_el {
    unsigned char _pad_0[0x8];
    unsigned char className[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char variant[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b97f30_el) == 0x18, "Struct_140b97f30_el layout");
}

namespace {
// Struct_140b97f30_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b97f30_e {
    unsigned char _pad_0[0x8];
    unsigned char className[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* variantObject;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b97f30_e) == 0x18, "Struct_140b97f30_e layout");
}

struct ArrData;
struct RefObj;

namespace {
struct Arr {
    char* data;
    int n;
    int cap;
};
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1432612d0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" void hkRefVariant_set(void* self, void* a, void* b);  // 140bfaae0
extern "C" void* hkaInterleavedUncompressedAnimation_dtor_fab20(void* self);  // 140bfab20
extern "C" void hkpHavokSnapshot_save_98100(void* okOut, void* d, void* unk, __int64 writer, int modeBits, __int64 a6, __int64 z);  // 140b98100

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool* sub_140b97f30(bool* object /* src: GUESS (low) */, hkClass* klass /* src: GUESS (low) */, hkStreamWriter* streamWriter, __int64 writer /* src: GUESS (medium) */, int flagsIn /* src: GUESS (low) */, __int64 extraIn /* src: GUESS (low) */) {
    Arr arr;
    arr.cap = 0x80000000u;
    arr.data = 0;
    arr.n = 0;
    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&arr, 0x18);
    int i = arr.n;
    char* base = arr.data;
    Struct_140b97f30_e* e = (Struct_140b97f30_e*)&((Struct_140b97f30_base_el*)base)[i];
    if (e) {
        hkStringPtr_ctor_a76c0((char*)e);
        hkStringPtr_ctor_a76c0((char*)&e->className);
        e->variantObject = 0;
        i = arr.n;
        base = arr.data;
    }
    arr.n = i + 1;
    Struct_140b97f30_el* el = (Struct_140b97f30_el*)&((Struct_140b97f30_base_el*)base)[i];
    unsigned long long nameBits = hkClass_getName((char*)streamWriter);
    hkStringPtr_ctor_a77f0(el, (void*)nameBits);
    hkRefVariant_set(&el->variant, klass, streamWriter);
    void* classToSave;
    if (hkaInterleavedUncompressedAnimation_dtor_fab20(&el->variant)) {
        void* saveClass = hkaInterleavedUncompressedAnimation_dtor_fab20(&el->variant);
        classToSave = (void*)hkClass_getName((char*)saveClass);
    } else {
        classToSave = 0;
    }
    hkStringPtr_ctor_a77f0(&el->className, classToSave);
    hkpHavokSnapshot_save_98100(object, &arr, hkRootLevelContainerClass, writer, flagsIn, extraIn, 0);
    long long k = arr.n - 1;
    if (k >= 0) {
        void** p = (void**)&((Struct_140b97f30_data_el*)arr.data)[k].variant[0];
        do {
            if ((*p))
                hkReferencedObject_RemoveReference((RefObj*)*p);
            *p = 0;
            hkStringPtr_dtor((char*)p - 8);
            hkStringPtr_dtor((char*)p - 0x10);
            p = (void**)((char*)p - 0x18);
            --k;
        } while (k >= 0);
    }
    arr.n = 0;
    if (arr.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, 0x18u * ((unsigned int)arr.cap & 0x3fffffffu));
    }
    return object;
}
