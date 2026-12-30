// name: `anonymous namespace'::AddRemoveListenerFunctor::operator()  // src: LE_MAP (??RAddRemoveListenerFunctor@?A0x809cc70c@@QAE?AW4BSVisitControl@BSVisit@@PAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 7.0 above the next one)
// sub_140403f20: registers or unregisters an object in the ShadowSceneNode's two BSTSmallIndexScatterTable / NiTPrimitiveArray lists under its lock.
#include "types/ahkpWorld.h"
#include "types/NiObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/hkpEntity.h"
#include "types/hkpEntityListener.h"
#include "types/Struct_140403b60.h"
#include "types/hkpWorldObject.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140403f20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140403f20_entry {
    unsigned char _pad_0[0x8];
    unsigned char entityListener[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140403f20_entry) == 0x10, "Struct_140403f20_entry layout");
}

namespace {
// Struct_140403f20_worldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140403f20_worldObj {
    unsigned char _pad_0[0x290];
    unsigned char contactListeners[0x8];  // 290  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpEntity)
};
static_assert(sizeof(Struct_140403f20_worldObj) == 0x298, "Struct_140403f20_worldObj layout");
}

namespace {
// Struct_140403f20_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140403f20_holder {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140403f20_holder) == 0x28, "Struct_140403f20_holder layout");
}

namespace {
// Struct_140403f20_sceneNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140403f20_sceneNode {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140403f20_sceneNode) == 0x18, "Struct_140403f20_sceneNode layout");
}

namespace {
// Struct_140403f20_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140403f20_request {
    void* listener;                        // 00  src: GUESS (medium)
    unsigned int isRemove;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140403f20_request) == 0x10, "Struct_140403f20_request layout");
}

extern "C" char DAT_143337678[];
extern "C" char DAT_143337690[];

extern "C" Struct_140403b60* hkpEntity_getEntityListeners(char* self);  // 1404041b0
extern "C" void hkpEntity_addEntityListener(char* self, void* p);  // 140b4abb0
extern "C" void hkpEntity_removeEntityListener(char* s, void* key);  // 140b4aca0
extern "C" void hkpEntity_AddContactListener(char* self, void* v);  // 140b4aea0
extern "C" void hkpEntity_RemoveContactListener(char* self, void* v);  // 140b4af40
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00

namespace {

struct NiRTTI {
    const char* name;
    NiRTTI* base;
};

struct NiObj {
    void** vtbl;
    __forceinline NiRTTI* GetRTTI() {
        return ((NiRTTI * (*)(NiObj*))((const NiObject_vtbl*)((char*)vtbl))->GetRTTI)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

__forceinline char* CastRTTI(NiObj* obj, const void* target) {
    if (!obj) return nullptr;
    NiRTTI* r = obj->GetRTTI();
    bool ok = false;
    while (r) {
        if (r == target) {
            ok = true;
            break;
        }
        r = r->base;
    }
    return ok ? (char*)obj : nullptr;
}

struct Array16 {
    void** data;
    uint16_t size;
};

__forceinline int FindInArray(Array16* arr, void* val) {
    int idx = 0;
    uint16_t count = arr->size;
    if (!count) return -1;
    int64_t n = count;
    int64_t i = 0;
    void** p = arr->data;
    while (*p != val) {
        ++idx;
        ++i;
        ++p;
        if (i >= n) return -1;
    }
    return idx;
}

struct SceneLockGuard {
    char* owner;
    int locked;

    __forceinline SceneLockGuard(char* o) : owner(o), locked(1) {
        if (o) {
            char* lockObj = (char*)((ahkpWorld*)o)->userData;
            if (lockObj) bhkWorld_LockForWrite(lockObj);
        }
    }

    __forceinline ~SceneLockGuard() {
        if (locked && owner) {
            char* lockObj = (char*)((ahkpWorld*)owner)->userData;
            if (lockObj) bhkWorld_UnlockForWrite(lockObj);
        }
    }
};

}  // namespace

extern "C" int64_t sub_140403f20(Struct_140403f20_request* request /* src: GUESS (low) */, NiAVObject* object /* src: GUESS (medium) */) {
    NiObj* collObj = (NiObj*)object->collisionObject;  // src: GUESS (medium)
    if (collObj) {
        bhkNiCollisionObject* holder = (bhkNiCollisionObject*)CastRTTI(collObj, fBS2HkScaleSC);  // src: GUESS (medium)
        if (holder) {
            NiObj* target = (NiObj*)holder->body;  // src: GUESS (medium)
            if (target) {
                bhkRefObject* sceneNode = (bhkRefObject*)CastRTTI(target, bhkRigidBody_ms_RTTI);  // src: GUESS (medium)
                if (sceneNode) {
                    hkpWorldObject* worldObj = (hkpWorldObject*)sceneNode->referencedObject;  // src: GUESS (medium)
                    if (worldObj) {
                        char* worldOwner = (char*)worldObj->world;  // src: GUESS (medium)
                        SceneLockGuard guard(worldOwner);

                        Struct_140403f20_entry* entry = (Struct_140403f20_entry*)request->listener;  // src: GUESS (low)
                        void* entryKey = entry ? (char*)&entry->entityListener : nullptr;  // src: GUESS (low)

                        if (request->isRemove == 0) {
                            Array16* list1 = (Array16*)hkpEntity_getEntityListeners((char*)worldObj);  // src: GUESS (low)
                            if (FindInArray(list1, entryKey) == -1) {
                                char* entry2 = (char*)request->listener;  // src: GUESS (low)
                                hkpEntityListener* entryKey2 = entry2 ? (hkpEntityListener*)(entry2 + 8) : nullptr;  // src: GUESS (low) [retyped entryKey2 -> hkpEntityListener: GUESS (confidence: medium), read off the code]
                                hkpEntity_addEntityListener((char*)worldObj, entryKey2);
                            }
                            void* rawKey = request->listener;  // src: GUESS (low)
                            Array16* list2 = (Array16*)&((hkpEntity*)worldObj)->contactListeners;  // src: GUESS (low)
                            if (FindInArray(list2, rawKey) == -1) {
                                hkpEntity_AddContactListener((char*)worldObj, rawKey);
                            }
                        } else {
                            Array16* list1 = (Array16*)hkpEntity_getEntityListeners((char*)worldObj);  // src: GUESS (low)
                            if (FindInArray(list1, entryKey) != -1) {
                                char* entry2 = (char*)request->listener;  // src: GUESS (low)
                                hkpEntityListener* entryKey2 = entry2 ? (hkpEntityListener*)(entry2 + 8) : nullptr;  // src: GUESS (low)
                                hkpEntity_removeEntityListener((char*)worldObj, entryKey2);
                            }
                            void* rawKey = request->listener;  // src: GUESS (low)
                            Array16* list2 = (Array16*)((Struct_140403f20_worldObj*)worldObj)->contactListeners;  // src: GUESS (low)
                            if (FindInArray(list2, rawKey) != -1) {
                                hkpEntity_RemoveContactListener((char*)worldObj, rawKey);
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
