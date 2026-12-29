// name: Copier_finishObjects  // src: GUESS (confidence: low) (Copier::toObject, sub_140c681d0, calls it after copying the data objects into native ones and before sub_140c67780 runs the post-finish functions)
// sub_140c66c20: finishes every native object the copier made: an object whose class has the attribute
// "hk.PostFinish" is put on the post-finish list, a referenced object gets its size and reference count, and the type
// registry finishes it by its class name.
#include "havok_object.h"
#include "global_names.h"

namespace {
struct Struct_140c66c20_made {  // an object the copier made
    void* object;                       // 00
    const void* klass;                  // 08  hkClass
    short referenceCount;               // 10  <= 0: not a referenced object  // src: GUESS (medium)
    short _pad_12;
    int objectSize;  // 14  < 0: ask the class  // src: GUESS (medium)
};
static_assert(sizeof(Struct_140c66c20_made) == 0x18, "Struct_140c66c20_made layout");

struct Struct_140c66c20_slot {  // one slot of the copier's map from data objects to what it made
    unsigned long long key;             // 00  -1: empty
    unsigned long long unk08;           // 08
    Struct_140c66c20_made made;         // 10
};
static_assert(sizeof(Struct_140c66c20_slot) == 0x28, "Struct_140c66c20_slot layout");

struct Struct_140c66c20_postFinish {  // the object and its class
    void* object;                       // 00
    const void* klass;                  // 08
};
static_assert(sizeof(Struct_140c66c20_postFinish) == 0x10, "Struct_140c66c20_postFinish layout");

struct Struct_140c66c20_copier {
    unsigned char _pad_0[0x38];
    clib::hkMapOf made;  // 38
    unsigned char _pad_48[0x10];
    clib::hkArrayOf<Struct_140c66c20_postFinish> postFinish;  // 58
};
static_assert(sizeof(Struct_140c66c20_copier) == 0x68, "Struct_140c66c20_copier layout");

struct Struct_140c66c20_object {  // hkReferencedObject
    const void* vtbl;                   // 00
    unsigned short memSizeAndFlags;     // 08
    short referenceCount;               // 0A
};
static_assert(sizeof(Struct_140c66c20_object) == 0x10, "Struct_140c66c20_object layout");

struct Struct_140c66c20_registry {  // hkTypeInfoRegistry
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void finishLoadedObject(void* object, const char* typeName);  // 20  // src: HAVOK_SDK (names only)
};

const unsigned long long kEmptyKey = ~0ull;

__forceinline int NextUsed(const Struct_140c66c20_copier* self, int slot) {
    const Struct_140c66c20_slot* slots = (const Struct_140c66c20_slot*)self->made.elem;
    while (slot <= self->made.hashMod && slots[slot].key == kEmptyKey)
        ++slot;
    return slot;
}
}

extern "C" char DAT_141a18d40[];  // "hk.PostFinish"
extern "C" void* hkClass_getAttribute(const void* klass, const char* name);  // 140ab2380: hkClass::getAttribute
extern "C" int hkClass_getObjectSize(const void* klass);  // 140ab1cb0: hkClass::getObjectSize
extern "C" const char* hkClass_getName(const void* klass);  // 140ab16c0: hkClass::getName
extern "C" bool* hkClass_hasVtable(const void* klass, bool* result);  // 140ab1cd0: hkClass::hasVtable

extern "C" void sub_140c66c20(Struct_140c66c20_copier* self /* src: GUESS (high) */, Struct_140c66c20_registry* registry /* src: GUESS (high) */) {
    for (int slot = NextUsed(self, 0); slot <= self->made.hashMod; slot = NextUsed(self, slot + 1)) {
        const Struct_140c66c20_made made = ((const Struct_140c66c20_slot*)self->made.elem)[slot].made;
        if (hkClass_getAttribute(made.klass, str_hkPostFinish)) {
            const Struct_140c66c20_postFinish entry = {made.object, made.klass};
            havok::PushBack(self->postFinish, entry);
        }
        Struct_140c66c20_object* object = (Struct_140c66c20_object*)made.object;
        if (made.referenceCount > 0) {
            object->memSizeAndFlags = made.objectSize > -1 ? made.objectSize : hkClass_getObjectSize(made.klass);
            object->referenceCount = made.referenceCount;
        }
        registry->finishLoadedObject(object, hkClass_getName(made.klass));
        bool hasVtable;  // asked, and not used, as in retail
        hkClass_hasVtable(made.klass, &hasVtable);
    }
}
