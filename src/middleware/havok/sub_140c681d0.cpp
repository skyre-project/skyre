// name: Copier::toObject  // src: HAVOK_SDK (between matched neighbours of the same object 0.690, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkObjectResource * Copier::toObject(hkDataObject const &,hkTypeInfoRegistry const *))
// sub_140c681d0: TLS-manager alloc of 0x98/0x30 objects, swap cached ptr at a1+0x70, init or fail path.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTypeInfoRegistry.h"
#include "types/hkDataObject.h"
#include "types/Struct_140c67780.h"
#include "types/hkObjectResource.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c681d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c681d0_p {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned int memoryBlockCount;  // 60  src: GUESS (low) (field of hkPackfileData)
    unsigned char _pad_64[0xC];
    unsigned int chunkCount;  // 70  src: GUESS (low) (field of hkPackfileData)
};
static_assert(sizeof(Struct_140c681d0_p) == 0x74, "Struct_140c681d0_p layout");
}

struct RefObj;

extern "C" unsigned long DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkPackfileData_ctor(void* o);  // 140cbf540
extern "C" void Copier_deepCopyToNative(void* self, void** out, void* a2);  // 140c66710
extern "C" void sub_140c66c20(void* self, void* registry);
extern "C" void Copier_postFinishObjects(Struct_140c67780* self);
extern "C" hkObjectResource* hkObjectResource_ctor(hkObjectResource* obj, void** out);  // 140cc0120
struct hkClassNameRegistry;
extern "C" void hkObjectResource_setClassNameRegistry(hkObjectResource* self, hkClassNameRegistry* classReg);  // 140cc0370
extern "C" void hkObjectResource_setTypeInfoRegistry(hkObjectResource* self, hkTypeInfoRegistry* a2);  // 140cc03b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkObjectResource* sub_140c681d0(Struct_140c67780* self /* src: GUESS (medium) */, hkDataObject* srcObj /* src: GUESS (medium) */, hkTypeInfoRegistry* typeReg /* name src: FO4_PDB */) {
    void* outHandle[3];
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    hkObjectResource* obj = (hkObjectResource*)mgr->blockAlloc(0x98);
    obj->memSizeAndFlags = 0x98;
    void* newData = hkPackfileData_ctor(obj);
    void* oldData = self->trackedData;
    if (oldData && oldData != newData)
        hkReferencedObject_RemoveReference((RefObj*)oldData);
    self->trackedData = newData;
    Copier_deepCopyToNative(self, outHandle, srcObj);
    if (outHandle[0]) {
        sub_140c66c20(self, typeReg);
        Copier_postFinishObjects(self);
        tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        mgr = tls->heap;
        obj = (hkObjectResource*)mgr->blockAlloc(0x30);
        obj->memSizeAndFlags = 0x30;
        hkObjectResource* resultObj = hkObjectResource_ctor(obj, outHandle);
        hkObjectResource_setClassNameRegistry(resultObj, (hkClassNameRegistry*)self->unk68);
        hkObjectResource_setTypeInfoRegistry(resultObj, typeReg);
        Struct_140c681d0_p* p = (Struct_140c681d0_p*)self->trackedData;
        p->unk50 = 0;
        p->memoryBlockCount = 0;
        p->chunkCount = 0;
        void* trackedOld = self->trackedData;
        if (trackedOld)
            hkReferencedObject_RemoveReference((RefObj*)trackedOld);
        self->trackedData = 0;
        return resultObj;
    } else {
        Struct_140c681d0_p* p = (Struct_140c681d0_p*)self->trackedData;
        p->unk50 = 0;
        void* prevData = self->trackedData;
        if (prevData)
            hkReferencedObject_RemoveReference((RefObj*)prevData);
        self->trackedData = 0;
        return nullptr;
    }
}
