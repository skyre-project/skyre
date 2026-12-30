// name: hkpHavokSnapshot::ConvertListener::addObjectCallback  // src: HAVOK_SDK (vtable slot 0x3 of hkpHavokSnapshot::ConvertListener, declared by hkPackfileWriter::AddObjectListener: void addObjectCallback(void* objP, void* klassP))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkpHavokSnapshot__ConvertListener.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkpStorageMeshShape.h"
#include "types/hkpStorageExtendedMeshShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_NewObj_NewObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NewObj_NewObj {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_140b97c10_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b97c10_v19 {
    unsigned char _pad_0[0x38];
    char* shape;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b97c10_v19) == 0x40, "Struct_140b97c10_v19 layout");
}

extern "C" char DAT_143271520[];
extern "C" char DAT_143271620[];
extern "C" char DAT_143271790[];
extern "C" char DAT_143271960[];
extern "C" char DAT_143262830[];
extern "C" char DAT_143262880[];
extern "C" char DAT_143264830[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;

extern "C" unsigned char* hkClass_isSuperClass(void* g, void* out, void* v);  // 140ab1720
extern "C" hkpStorageExtendedMeshShape* hkpStorageExtendedMeshShape_ctor_291e0(void* obj, void* arg);  // 140c291e0
extern "C" hkpStorageMeshShape* hkpStorageMeshShape_ctor_28510(void* obj, void* arg);  // 140c28510
extern "C" void* hkpStorageSampledHeightFieldShape_ctor_48b90(void* obj, void* arg);  // 140b48b90

struct ArrData {
    void** data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {
__forceinline void* NewObj(unsigned sz) {
    hkMemoryAllocator* m = (hkMemoryAllocator*)(((void**)TlsGetValue(hkMemoryRouter_s_memoryRouter))[0xB]);
    void* v = m->blockAlloc(sz);
    ((Struct_NewObj_NewObj*)v)->unk08 = sz;
    return v;
}
__forceinline void PushArr(char* a1, void* v) {
    ArrData* d = (ArrData*)(a1 + 0x10);
    if (d->count == (int)(d->cap & 0x3FFFFFFFu))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d, 8);
    d->data[d->count] = v;
    d->count++;
}
}

// Dispatch on type-tag globals: allocate/construct a node, push to array, update in/out pointers.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140b97c10(hkpHavokSnapshot__ConvertListener* self, void** objectPtr /* src: GUESS (medium) */, void** classPtr /* src: GUESS (medium) */) {
    char isSubclass;
    unsigned char* result;
    if (*hkClass_isSuperClass(hkpMeshShapeClass, &isSubclass, *classPtr) && *classPtr != (void*)hkpStorageMeshShapeClass) {
        void* srcObj = *objectPtr;
        hkpStorageMeshShape* storageMeshShape = hkpStorageMeshShape_ctor_28510(NewObj(0x90), srcObj);
        PushArr((char*)self, storageMeshShape);
        *objectPtr = storageMeshShape;
        *classPtr = hkpStorageMeshShapeClass;
    }
    if (!*hkClass_isSuperClass(hkpExtendedMeshShapeClass, &isSubclass, *classPtr) || *classPtr == (void*)hkpStorageExtendedMeshShapeClass) {
        result = hkClass_isSuperClass(hkpSampledHeightFieldShapeClass, &isSubclass, *classPtr);
        if (*result) {
            void* heightField = *objectPtr;
            if (((unsigned char*)heightField)[0x2D] != 2)
                return result;
            void* heightFieldShape = hkpStorageSampledHeightFieldShape_ctor_48b90(NewObj(0x90), heightField);
            PushArr((char*)self, heightFieldShape);
            result = (unsigned char*)DAT_143262880;
            *objectPtr = heightFieldShape;
        } else {
            result = hkClass_isSuperClass(DAT_143264830, &isSubclass, *classPtr);
            if (!*result)
                return result;
            result = (unsigned char*)*objectPtr;
            Struct_140b97c10_v19* meshUserData = (Struct_140b97c10_v19*)((void**)result)[2];
            if (!meshUserData || meshUserData->shape != (char*)result)
                return result;
            result = nullptr;
            *objectPtr = nullptr;
        }
        *classPtr = result;
        return result;
    }
    void* originalObject = *objectPtr;
    hkpStorageExtendedMeshShape* storageExtendedMeshShape = hkpStorageExtendedMeshShape_ctor_291e0(NewObj(0x170), originalObject);
    PushArr((char*)self, storageExtendedMeshShape);
    result = (unsigned char*)((ArrData*)&self->objects)->data;
    *objectPtr = storageExtendedMeshShape;
    *classPtr = hkpStorageExtendedMeshShapeClass;
    return result;
}
