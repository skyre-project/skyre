// name: bhkNiCollisionObject::ReplaceCollisionLayerIfMatching  // src: COMMUNITY (CrashLogger; the code agrees: replaces collision layer only when it matches the given one)
// Looks up a 0x2c-offset flag word via a2's keys, updates it through sub_141047b20, then calls sub_141047ba0.
#include "types/HavokCollidableRecord.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_14104db50_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104db50_rec {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14104db50_rec) == 0x28, "Struct_14104db50_rec layout");
}

namespace {
// Struct_14104db50_flagsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104db50_flagsBase {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_14104db50_flagsBase) == 0x30, "Struct_14104db50_flagsBase layout");
}

namespace {
// Struct_14104db50_owner: a record only this function uses, as far as it is known; src: SHAPE (the class is bhkNiCollisionObject, field names from there)
struct Struct_14104db50_owner {
    unsigned char _pad_0[0x20];
    void* body;  // 20
};
static_assert(sizeof(Struct_14104db50_owner) == 0x28, "Struct_14104db50_owner layout");
}

namespace {
// Struct_14104db50_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104db50_query {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14104db50_query) == 0x20, "Struct_14104db50_query layout");
}
extern "C" HavokCollidableRecord* bhkWorldObject_GetCollidable(bhkRefObject* self);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(void* self);  // 141047ba0

extern "C" int sub_14104db50(Struct_14104db50_owner* owner /* src: GUESS (low) */, Struct_14104db50_query* query /* src: GUESS (low) */) {
    bhkRefObject* refObj = (bhkRefObject*)owner->body;  // src: GUESS (medium)
    unsigned flags = 0;  // src: GUESS (medium)
    unsigned filter = query->unk10;  // src: GUESS (low)
    unsigned want = query->unk18;  // src: GUESS (low)
    Struct_14104db50_rec* rec = (Struct_14104db50_rec*)*(char**)&refObj->referencedObject;  // src: GUESS (medium)
    Struct_14104db50_flagsBase* flagsBase = (Struct_14104db50_flagsBase*)(rec ? (char*)&rec->unk20 : (char*)0);  // src: GUESS (medium)
    if (flagsBase)
        flags = flagsBase->unk2C;
    unsigned masked = flags & 0x7f;  // src: GUESS (medium)
    if (want != masked && (filter == 0 || filter == masked)) {
        HavokCollidableRecord* obj = bhkWorldObject_GetCollidable(refObj);  // src: GUESS (medium)
        if (obj)
            obj->collisionFilterInfo = flags ^ (((flags ^ want) & 0x7f) ^ flags);
        bhkWorldObject_UpdateCFilter(refObj);
        return masked;
    }
    return masked;
}
