// name: bhkCharacterController::SetPhantomShape  // src: GUESS (confidence: low) (gives the phantom's body a new shape under the world lock and tells the broad phase)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_141067bd0: updates physics entity reference under lock and notifies broadphase.
#include "types/bhkRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_flag_flag: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_flag_flag {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_141067bd0_rcObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067bd0_rcObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141067bd0_rcObj) == 0xC, "Struct_141067bd0_rcObj layout");
}

namespace {
// Struct_141067bd0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067bd0_v10 {
    unsigned char _pad_0[0x10];
    char* rcObj;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141067bd0_v10) == 0x18, "Struct_141067bd0_v10 layout");
}

namespace {
// Struct_141067bd0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141067bd0_v5 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141067bd0_v5) == 0x28, "Struct_141067bd0_v5 layout");
}

namespace {
// Struct_141067bd0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141067bd0_v9 {
    void* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141067bd0_v9) == 0x30, "Struct_141067bd0_v9 layout");
}

extern "C" long long* hkpWorld_addEntity(long long self, long long* entity, unsigned int param_3);  // 140b54b70
extern "C" unsigned char* hkpWorld_RemoveEntity(char* s, unsigned char* out, char* o);  // 140b54d10
extern "C" char* hkpWorld_AddPhantom(char* self, char* ent);  // 140b56040
extern "C" void hkpWorld_RemovePhantom(char* self, char* ent);  // 140b56640
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00

namespace {
struct WriteLockGuard {
    char* p;
    int flag;
    __forceinline WriteLockGuard(char* obj) : p(obj), flag(1) {
        if (p) {
            char* lock = ((Struct_flag_flag*)p)->unk430;
            if (lock)
                bhkWorld_LockForWrite(lock);
        }
    }
    __forceinline ~WriteLockGuard() {
        if (p) {
            char* lock = ((Struct_flag_flag*)p)->unk430;
            if (lock)
                bhkWorld_UnlockForWrite(lock);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint8_t sub_141067bd0(char* a1, bhkRefObject* refObject, char* a3) {
    typedef char*(__fastcall * VFunc80)(char*, char*, char*);
    Struct_141067bd0_v5* phantomObject = (Struct_141067bd0_v5*)(*(VFunc80*)(*(char**)a1 + 0x80))(a1, (char*)refObject, a3);  // retail forwards rdx / r8 untouched
    if (!phantomObject)
        return 0;

    char* unk10 = phantomObject->world;
    char* newShape = (char*)refObject->referencedObject;
    WriteLockGuard guard(unk10);

    Struct_141067bd0_v9* unk20 = (Struct_141067bd0_v9*)&phantomObject->collidable;
    Struct_141067bd0_v10* unk00 = (Struct_141067bd0_v10*)unk20->shape;
    bool changed = (newShape != (char*)unk00);
    if (changed) {
        char buf[0x20];
        typedef void(__fastcall * VFunc10)(char*, char*, uint64_t);
        (*(VFunc10*)(*(char**)a1 + 0x10))(a1, buf, 0);

        if (unk10) {
            uint8_t kind = unk20->ownerType;
            if (kind == 1) {
                char* entity = (char*)unk20 + (int8_t)unk20->ownerOffset;
                if (entity) {
                    unsigned char outByte;
                    hkpWorld_RemoveEntity(unk10, &outByte, entity);
                    typedef void(__fastcall * VFunc18)(char*, char*);
                    (*(VFunc18*)(*(char**)entity + 0x18))(entity, (char*)refObject->referencedObject);
                    hkpWorld_addEntity((long long)unk10, (long long*)entity, 1);
                }
            } else if (kind == 2) {
                char* ent = (char*)unk20 + (int8_t)unk20->ownerOffset;
                if (ent) {
                    hkpWorld_RemovePhantom(unk10, ent);
                    typedef void(__fastcall * VFunc18)(char*, char*);
                    (*(VFunc18*)(*(char**)ent + 0x18))(ent, (char*)refObject->referencedObject);
                    hkpWorld_AddPhantom(unk10, ent);
                }
            }
        } else {
            typedef void(__fastcall * VFunc18)(char*, char*);
            (*(VFunc18*)(*(char**)phantomObject + 0x18))((char*)phantomObject, (char*)refObject->referencedObject);
        }

        if (unk00) {
            Struct_141067bd0_rcObj* rcObj = (Struct_141067bd0_rcObj*)unk00->rcObj;
            if (_InterlockedExchangeAdd((volatile long*)&rcObj->refCount, -1) == 1) {
                typedef void(__fastcall * VFunc08)(char*);
                (*(VFunc08*)(*(char**)rcObj + 0x8))((char*)rcObj);
            }
        }
        _InterlockedIncrement((volatile long*)&refObject->_refCount);
    }
    return changed;
}
