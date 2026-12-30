// name: hkbWorld::hkbWorld  // src: LE_MAP (??0hkbWorld@@QAE@ABVhkbWorldCinfo@@@Z, matched by the vtables it references: hkbFootIkSceneModifier,hkbHandIkFixupSceneModifier,hkbHandIk...)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad8ca0: hkbWorld ctor body - init fields, sub-object inits, and TLS-allocated scene-modifier objects registered in an array at +0x10.
#include "types/hkbWorld.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbHandIkSceneModifier.h"
#include "types/hkbHandIkFixupSceneModifier.h"
#include "types/hkbFootIkSceneModifier.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

namespace {
// Struct_140ad8ca0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v11 {
    unsigned char _pad_0[0x10];
    unsigned char raycastInterface[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v11) == 0x18, "Struct_140ad8ca0_v11 layout");
}

namespace {
// Struct_140ad8ca0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad8ca0_a1_2 {
    unsigned char _pad_0[0x159];
    unsigned char unk159[0x7];  // 159  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ad8ca0_a1_2) == 0x160, "Struct_140ad8ca0_a1_2 layout");
}

namespace {
// Struct_140ad8ca0_v8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad8ca0_v8_2 {
    unsigned char _pad_0[0xC];
    unsigned int capacityAndFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v8_2) == 0x10, "Struct_140ad8ca0_v8_2 layout");
}

namespace {
// Struct_140ad8ca0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v10 {
    unsigned char _pad_0[0x8];
    unsigned short memorySize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v10) == 0xA, "Struct_140ad8ca0_v10 layout");
}

namespace {
// Struct_140ad8ca0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v13 {
    unsigned char _pad_0[0x8];
    unsigned short memorySize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v13) == 0xA, "Struct_140ad8ca0_v13 layout");
}

namespace {
// Struct_140ad8ca0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v14 {
    unsigned char _pad_0[0x10];
    void* attachments;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad8ca0_v14) == 0x18, "Struct_140ad8ca0_v14 layout");
}

namespace {
// Struct_140ad8ca0_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v17 {
    unsigned char _pad_0[0x8];
    unsigned short memorySize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v17) == 0xA, "Struct_140ad8ca0_v17 layout");
}

namespace {
// Struct_140ad8ca0_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v27 {
    unsigned char _pad_0[0x8];
    unsigned short memorySize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v27) == 0xA, "Struct_140ad8ca0_v27 layout");
}

namespace {
// Struct_140ad8ca0_v28: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v28 {
    unsigned char _pad_0[0x10];
    void* physicsInterface;                        // 10  src: GUESS (medium)
    void* physicsWorld;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad8ca0_v28) == 0x20, "Struct_140ad8ca0_v28 layout");
}

namespace {
// Struct_140ad8ca0_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v30 {
    unsigned char _pad_0[0x8];
    unsigned short memorySize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v30) == 0xA, "Struct_140ad8ca0_v30 layout");
}

namespace {
// Struct_140ad8ca0_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ad8ca0_v32 {
    unsigned char _pad_0[0x10];
    void* attachments;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ad8ca0_v32) == 0x18, "Struct_140ad8ca0_v32 layout");
}

namespace {
// Struct_140ad8ca0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8ca0_a2 {
    unsigned char _pad_0[0x10];
    void* physicsInterface;                        // 10  src: GUESS (medium)
    void* physicsWorld;                        // 18  src: GUESS (low)
    unsigned char addDefaultModifiers;                // 20  src: GUESS (medium)
    unsigned char unk21;                // 21
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140ad8ca0_a2) == 0x28, "Struct_140ad8ca0_a2 layout");
}

namespace {
// Struct_140ad8ca0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8ca0_v18 {
    unsigned char _pad_0[0x10];
    void* physicsInterface;                        // 10  src: GUESS (medium)
    void* physicsWorld;                        // 18  src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140ad8ca0_v18) == 0x28, "Struct_140ad8ca0_v18 layout");
}

namespace {
// Struct_140ad8ca0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8ca0_v6 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad8ca0_v6) == 0x10, "Struct_140ad8ca0_v6 layout");
}

namespace {
// Struct_140ad8ca0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8ca0_v8 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
    void* lock;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140ad8ca0_v8) == 0x38, "Struct_140ad8ca0_v8 layout");
}

struct RefObj;
struct ArrData {
    void** data;
    int count;
    unsigned cap;
};

extern "C" char DAT_1419c1000[];
extern "C" char DAT_1419c1048[];
extern "C" char DAT_1419c1070[];
extern "C" char DAT_1419c1098[];
extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" char* hkbAttachmentSceneModifier_ctor(char* a);  // 140afe980
extern "C" char* hkbAttachmentFixupSceneModifier_ctor(char* a);  // 140afe9e0
extern "C" char* hkbRagdollSceneModifier_ctor(char* a);  // 140afea40
extern "C" char* hkbCharacterControllerSceneModifier_ctor(char* a);  // 140afec10
extern "C" char* hkbDefaultRaycastInterface_ctor(char* a, char* b);  // 140b2a650

namespace {
__forceinline char* TlsAlloc(unsigned sz) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = (hkMemoryAllocator*)(*(char**)&((hkMemoryRouter*)t)->heap);
    return (char*)mm->blockAlloc(sz);
}
__forceinline void Push(char* self, char* obj) {
    hkReferencedObject_AddReference(obj);
    ArrData* arr = (ArrData*)&((hkbWorld*)self)->sceneModifiers;
    if (arr->count == (int)(arr->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, arr, 8);
    void** slot = arr->data + arr->count;
    if (slot) {
        hkReferencedObject_AddReference(obj);
        *slot = obj;
    }
    ++arr->count;
    hkReferencedObject_RemoveReference((RefObj*)obj);
    hkReferencedObject_RemoveReference((RefObj*)obj);
}
}

// Retail takes TWO arguments and calls sub_140ab5560 with one (it reads only rcx); the invented 5th parameter a5 was
// read from the caller's frame and passed in rdx.
extern "C" char* sub_140ad8ca0(hkbWorld* self, Struct_140ad8ca0_a2* cinfo /* name src: FO4_PDB */) {
    char* unk10 = 0;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    (*(void**)self) = hkbWorld_vftable;
    self->sceneModifiers = 0;
    self->sceneModifierCount = 0;
    self->sceneModifierCapacity = 0x80000000;
    self->characters = 0;
    self->characterCount = 0;
    self->characterCapacity = 0x80000000;
    self->listeners = 0;
    self->listenerCount = 0;
    self->listenerCapacity = 0x80000000;
    self->unk48 = 0;
    self->unk58 = 0;
    self->unk40 = 0;
    self->unk4C = 0x80000000;
    self->unk50 = 0;
    hkCachedHashMap_ctor_b5560((void**)&self->unk60);

    self->unk80 = 0;
    self->unk90 = 0;
    self->unk78 = 0;
    self->unk84 = 0x80000000;
    self->unk88 = 0;
    hkCachedHashMap_ctor_b5560((void**)&self->unk98);

    self->unkB8 = 0;
    self->unkC8 = 0;
    self->unkB0 = 0;
    self->unkBC = 0x80000000;
    self->unkC0 = 0;
    hkCachedHashMap_ctor_b5560((void**)&self->unkD0);

    self->unkF0 = 0;
    self->unk100 = 0;
    self->unkE8 = 0;
    self->unkF4 = 0x80000000;
    self->unkF8 = 0;
    hkCachedHashMap_ctor_b5560((void**)&self->unk108);

    (*(__m128*)&self->unk120) = *(__m128*)cinfo;
    self->physicsInterface = cinfo->physicsInterface;
    self->workingData = 0;
    self->raycastInterface = 0;
    self->unk158 = cinfo->unk21;
    *(int*)((Struct_140ad8ca0_a1_2*)self)->unk159 = 0;

    Struct_140ad8ca0_v6* unk130 = (Struct_140ad8ca0_v6*)TlsAlloc(0x10);
    if (unk130) {
        unk130->entries = 0;
        unk130->count = 0;
        unk130->capacityAndFlags = 0x80000000;
    } else {
        unk130 = 0;
    }
    self->attachmentManager = unk130;

    Struct_140ad8ca0_v8* unk150 = (Struct_140ad8ca0_v8*)TlsAlloc(0x38);
    if (unk150) {
        unk150->count = 0;
        unk150->lock = 0;
        unk150->unk18 = 0;
        unk150->unk20 = 0;
        unk150->unk28 = 0;
        unk150->unk30 = 0;
        unk150->entries = 0;
        *(unsigned*)&unk150->count = 0;
        ((Struct_140ad8ca0_v8_2*)unk150)->capacityAndFlags = 0x80000000;
        hkCriticalSection_ctor(&unk150->lock, 0);
    } else {
        unk150 = 0;
    }
    self->unk150 = unk150;

    if (self->physicsInterface) {
        Struct_140ad8ca0_v10* managerMemory = (Struct_140ad8ca0_v10*)TlsAlloc(0x28);
        managerMemory->memorySize = 0x28;
        Struct_140ad8ca0_v11* attachmentManager = (Struct_140ad8ca0_v11*)hkbDefaultRaycastInterface_ctor((char*)managerMemory, (char*)self->physicsInterface);
        if (attachmentManager)
            unk10 = (char*)&attachmentManager->raycastInterface;
        self->raycastInterface = unk10;
    }

    if (cinfo->addDefaultModifiers) {
        Struct_140ad8ca0_v13* eventMemory = (Struct_140ad8ca0_v13*)TlsAlloc(0x18);
        eventMemory->memorySize = 0x18;
        Struct_140ad8ca0_v14* eventStage = (Struct_140ad8ca0_v14*)hkbAttachmentSceneModifier_ctor((char*)eventMemory);
        eventStage->attachments = self->attachmentManager;
        Push((char*)self, (char*)eventStage);

        Struct_140ad8ca0_v17* physicsMemory = (Struct_140ad8ca0_v17*)TlsAlloc(0x28);
        physicsMemory->memorySize = 0x28;
        Struct_140ad8ca0_v18* physicsStage = (Struct_140ad8ca0_v18*)hkbCharacterControllerSceneModifier_ctor((char*)physicsMemory);
        physicsStage->physicsInterface = self->physicsInterface;
        physicsStage->physicsWorld = cinfo->physicsWorld;
        physicsStage->unk20 = 1;
        Push((char*)self, (char*)physicsStage);

        hkbFootIkSceneModifier* footIkSceneModifier = (hkbFootIkSceneModifier*)TlsAlloc(0x10);
        ((void**)footIkSceneModifier)[1] = 0;
        *(void**)footIkSceneModifier = hkbFootIkSceneModifier_vftable;
        *(unsigned int*)&footIkSceneModifier->memSizeAndFlags = 0x1ffff;
        Push((char*)self, (char*)footIkSceneModifier);

        hkbHandIkSceneModifier* handIkSceneModifier = (hkbHandIkSceneModifier*)TlsAlloc(0x10);
        ((void**)handIkSceneModifier)[1] = 0;
        *(void**)handIkSceneModifier = hkbHandIkSceneModifier_vftable;
        *(unsigned int*)&handIkSceneModifier->memSizeAndFlags = 0x1ffff;
        Push((char*)self, (char*)handIkSceneModifier);

        Struct_140ad8ca0_v27* animationMemory = (Struct_140ad8ca0_v27*)TlsAlloc(0x20);
        animationMemory->memorySize = 0x20;
        Struct_140ad8ca0_v28* animationStage = (Struct_140ad8ca0_v28*)hkbRagdollSceneModifier_ctor((char*)animationMemory);
        animationStage->physicsInterface = self->physicsInterface;
        animationStage->physicsWorld = cinfo->physicsWorld;
        Push((char*)self, (char*)animationStage);

        Struct_140ad8ca0_v30* finishMemory = (Struct_140ad8ca0_v30*)TlsAlloc(0x18);
        finishMemory->memorySize = 0x18;
        Struct_140ad8ca0_v32* finishStage = (Struct_140ad8ca0_v32*)hkbAttachmentFixupSceneModifier_ctor((char*)finishMemory);
        finishStage->attachments = self->attachmentManager;
        Push((char*)self, (char*)finishStage);

        hkbHandIkFixupSceneModifier* fixupSceneModifier = (hkbHandIkFixupSceneModifier*)TlsAlloc(0x10);
        ((void**)fixupSceneModifier)[1] = 0;
        *(void**)fixupSceneModifier = hkbHandIkFixupSceneModifier_vftable;
        *(unsigned int*)&fixupSceneModifier->memSizeAndFlags = 0x1ffff;
        Push((char*)self, (char*)fixupSceneModifier);
    }
    return (char*)self;
}
