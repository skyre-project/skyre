// name: hkbAttachmentManager::attach  // src: HAVOK_SDK (declared in hkbAttachmentManager.h; makes the 0x78-byte attachment instance, inserts it and adds the constraint)
// sub_140afc150: TLS allocator lookup, 0x78-byte handle alloc/init from a4, release refs, call sub_140afc410/sub_140afd810.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140afc150.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140afc150_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afc150_a4 {
    unsigned char _pad_0[0x10];
    void* attacherFrame;                        // 10  src: GUESS (low)
    void* attacherBody;                        // 18  src: GUESS (low)
    void* attacherCharacter;                        // 20  src: GUESS (low)
    unsigned short attacherBoneIndex;               // 28  src: GUESS (low)
    unsigned char _pad_2A[0x16];
    void* attacheeFrame;                        // 40  src: GUESS (low)
    void* attacheeBody;                        // 48  src: GUESS (low)
    void* attacheeCharacter;                        // 50  src: GUESS (low)
    unsigned short attacheeBoneIndex;               // 58  src: GUESS (low)
    unsigned char _pad_5A[0x6];
};
static_assert(sizeof(Struct_140afc150_a4) == 0x60, "Struct_140afc150_a4 layout");
}

extern "C" char DAT_1419dd4b8[];
extern "C" unsigned long DAT_14325a844;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkbAttachmentManager_insert(void* a, void* b);  // 140afc410
extern "C" void hkbnpPhysicsInterface_createConstraintImpl(void* a, void* b, void* c);  // 140afd810

struct Opaque_140afc150_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140afc150_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Struct_140afc150* sub_140afc150(Opaque_140afc150_a1* self, Opaque_140afc150_a2* world /* src: GUESS (medium) */, void* setup, Struct_140afc150_a4* targets) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    char* rawMem = (char*)obj->blockAlloc(0x78);
    Struct_140afc150* attachment = (Struct_140afc150*)rawMem;
    if (rawMem) {
        crt_memset(rawMem, 0, 0x78);
        attachment->unk10 = 0x1FFFF;
        attachment->unk08 = hkbHandle_vftable;
        attachment->unk38 = hkbHandle_vftable;
        attachment->unk40 = 0x1FFFF;
        attachment->unk30 = 0xFFFF;
        attachment->unk18 = 0;
        attachment->attacherBody = 0;
        attachment->attacherCharacter = 0;
        attachment->unk48 = 0;
        attachment->attacheeBody = 0;
        attachment->attacheeCharacter = 0;
        attachment->unk60 = 0xFFFF;
    } else {
        attachment = 0;
    }
    attachment->unk00 = setup;
    attachment->unk18 = targets->attacherFrame;
    attachment->attacherBody = targets->attacherBody;
    attachment->attacherCharacter = targets->attacherCharacter;
    attachment->unk30 = targets->attacherBoneIndex;
    attachment->unk48 = targets->attacheeFrame;
    attachment->attacheeBody = targets->attacheeBody;
    attachment->attacheeCharacter = targets->attacheeCharacter;
    attachment->unk60 = targets->attacheeBoneIndex;
    attachment->unk68 = 0;
    attachment->unk70 = 0;
    char* unk20 = (char*)attachment->attacherBody;
    if (unk20)
        hkReferencedObject_AddReference(unk20);
    char* unk50 = (char*)attachment->attacheeBody;
    if (unk50)
        hkReferencedObject_AddReference(unk50);
    hkReferencedObject_AddReference((char*)setup);
    hkbAttachmentManager_insert(self, attachment);
    hkbnpPhysicsInterface_createConstraintImpl(self, world, attachment);
    return attachment;
}
