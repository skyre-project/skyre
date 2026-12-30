// BSScaleformImageLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformImageLoader.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSScaleformImageLoader.cpp.
#include "polymorphic_object.h"
#include "types/BSScaleformImageLoader.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"

namespace {
// Struct_141173510_qword_14369B060: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141173510_qword_14369B060 {
    unsigned char _pad_0[0x10];
    long long renderer;  // 10  src: GUESS (low) (field of BSScaleformManager)
};
static_assert(sizeof(Struct_141173510_qword_14369B060) == 0x18, "Struct_141173510_qword_14369B060 layout");
}

extern "C" void* BSGraphics_Renderer_CreateTextureFromBuffer(void*, int, unsigned int, void*, int, unsigned int, char);  // 14100de60
extern "C" unsigned long long sub_1410108d0(void*, void*);
extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_143331f40[];
extern "C" long long DAT_14369b060;
namespace {
struct ObjLock {
    long long p;
    ObjLock(long long v) : p(v) {
        if (p)
            RefCountImpl_AddRef((void*)p);
    }
    ~ObjLock() { RefCountImpl_Release((void*)p); }
};
}

// sub_141173510  name: BSScaleformImageLoader::CreateImageFromPixels  // src: GUESS (confidence: medium) (makes a texture from a pixel buffer, width and height and returns it wrapped as a Scaleform texture)
// sub_141173510 - create a pooled object, register it with the owner (vfunc 0x60), then free the
// temporary holder. Under a lock on the singleton's sub-object (sub_140cf31e0/3250), builds a
// record via sub_14100de60, converts it to a ref-counted node (sub_1410108d0), hands it to the
// manager's vfunc 0x60, releases the three held sub-objects of the record, and returns the manager
// as a smart pointer in *a2.
long long* BSScaleformImageLoader::CreateImageFromPixels(long long* outPtr /* src: GUESS (medium) */, long long recordArg /* src: GUESS (low) */, int flagA /* src: GUESS (low) */, int flagB /* src: GUESS (low) */) {
    SKD_FN(141173510);
    long long* holder = (long long*)BSGraphics_Renderer_CreateTextureFromBuffer(BSGraphics_gRenderer, flagA, flagB, (void*)recordArg, 0, 0x1C, 0);  // src: GUESS (medium)
    s64* singleton = (s64*)((Struct_141173510_qword_14369B060*)BSScaleformManager_pInstance)->renderer;  // src: GUESS (medium)
    long long singletonSub = *(long long*)(*singleton + 0x18);  // src: GUESS (medium)
    ObjLock lock(singletonSub);  // src: GUESS (medium)
    long long* manager = (long long*)(*(long long (**)(long long))(*(long long*)singletonSub + 0x10))(singletonSub);  // src: GUESS (medium)
    long long node = sub_1410108d0(BSGraphics_gRenderer, holder);  // src: GUESS (medium)
    (*(void (**)(long long*, long long, int))(*manager + 0x60))(manager, node, 0);
    (*(void (**)(long long))(*(long long*)node + 0x10))(node);
    if (holder) {
        // release the three sub-objects held by the record
        if (*holder)
            (*(void (**)(long long))(*(long long*)*holder + 0x10))(*holder);
        long long heldA = holder[1];  // src: GUESS (low)
        if (heldA)
            (*(void (**)(long long))(*(long long*)heldA + 0x10))(heldA);
        long long heldB = holder[2];  // src: GUESS (low)
        if (heldB)
            (*(void (**)(long long))(*(long long*)heldB + 0x10))(heldB);
        operator_delete_sized(holder, 0x28);
    }
    // addref the manager while it is published through outPtr, then drop the temporary ref
    _InterlockedExchangeAdd((volatile long*)(manager + 1), 1);
    *outPtr = (long long)manager;
    if (_InterlockedExchangeAdd((volatile long*)(manager + 1), -1) == 1)
        ((PolymorphicObject*)manager)->DeletingDtor(1);
    return outPtr;  // src: GUESS (low)
}
