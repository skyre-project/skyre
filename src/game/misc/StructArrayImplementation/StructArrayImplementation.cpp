// StructArrayImplementation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StructArrayImplementation.h
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDataClassDict.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkDataClassImpl.h"
#include <stddef.h>
#include "types/StructArrayImplementation.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_StructArrayImplementation_unk10_el.h"

namespace {
// Struct_140c5d6c0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5d6c0_a1_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140c5d9e0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5d9e0_unk10 {
    unsigned char _pad_0[0x8];
    char* array;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140c5d9e0_getWorld: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5d9e0_getWorld {
    unsigned char _pad_0[0x10];
    char* arrayRegistry;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140c5d9e0_slots_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c5d9e0_slots_el {
    char* structArray;                        // 00  src: GUESS (medium)
    int nextIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c637e0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c637e0_unk10 {
    unsigned char _pad_0[0x8];
    void* elementArray;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c5d6c0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5d6c0_v11 {
    unsigned char _pad_0[0xA8];
    unsigned char dataDictMap[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c5d6c0_v11) == 0xB0, "Struct_140c5d6c0_v11 layout");
}

namespace {
// Struct_140c5d6c0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5d6c0_owner {
    unsigned char _pad_0[0xC];
    int count;  // 0C  src: GUESS (low) (field of hkDataClassImpl)
};
static_assert(sizeof(Struct_140c5d6c0_owner) == 0x10, "Struct_140c5d6c0_owner layout");
}

namespace {
// Struct_140c5d6c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5d6c0_node {
    unsigned char _pad_0[0x28];
    char* parent;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    char* declaredMembers;                        // 40  src: GUESS (medium)
    int declaredCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c5d6c0_node) == 0x50, "Struct_140c5d6c0_node layout");
}

namespace {
// Struct_140c5d6c0_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5d6c0_list {
    unsigned char _pad_0[0x40];
    char* declaredMembers;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5d6c0_list) == 0x48, "Struct_140c5d6c0_list layout");
}

namespace {
// Struct_140c5d9e0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5d9e0_elem {
    char* unk00;  // 00
    unsigned char _pad_8[0x4];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5d9e0_elem) == 0x10, "Struct_140c5d9e0_elem layout");
}

namespace {
// Struct_140c5f920_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f920_object {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140c5f920_object) == 0x10, "Struct_140c5f920_object layout");
}

// Opaque_140c5d6c0_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5d6c0_source;

// Opaque_140c5d6c0_v12: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c5d6c0_v12;

// Opaque_140c634d0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c634d0_target;

namespace {
// Struct_140c5d6c0_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5d6c0_obj2 {
    unsigned char _pad_0[0x10];
    void* worldInfo;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5d6c0_obj2) == 0x18, "Struct_140c5d6c0_obj2 layout");
}

namespace {
// Struct_140c5d9e0_registry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5d9e0_registry {
    unsigned char _pad_0[0xA8];
    void* slots;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5d9e0_registry) == 0xB0, "Struct_140c5d9e0_registry layout");
}

namespace {
// Struct_140c5e2b0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5e2b0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5e2b0_tls) == 0x60, "Struct_140c5e2b0_tls layout");
}

extern "C" char DAT_141a18718[];
extern "C" void sub_140c5e990(void* a, void* b, unsigned int c);
extern "C" void hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(void* a, void* b, void* c);  // 140c61680
extern "C" char DAT_141a173a0[];
extern "C" int sub_140c60ae0(char* a, char* b);
extern "C" void hkSerializeMultiMap_removeByIndex_61b20(char* a, char* b, int c);  // 140c61b20
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a18618[];
extern "C" void hkDataArrayImpl_set(void* obj, unsigned int a2, void* arg);  // 140c62bd0
extern "C" int StructArrayImplementation_find(void* self, long long name);  // 140c5eb90

// sub_140c5d6c0  name: StructArrayImplementation::StructArrayImplementation  // src: LE_MAP (??0StructArrayImplementation@@QAE@PAVhkMemoryAllocator@@PBVhkDataClassDict@@H@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140c5d6c0: init StructArrayImplementation object from array source; per-index walk; finalize via sub_140c61680.
StructArrayImplementation* StructArrayImplementation::Construct(Opaque_140c5d6c0_source* source /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5d6c0);
    int index = 0;  // src: GUESS (medium)
    this->allocatedSize = 0xFFFF;
    (*(void**)this) = StructArrayImplementation_vftable;
    this->memberDataData = 0;
    this->memberDataSize = 0;
    this->memberDataCapacityAndFlags = 0x80000000u;
    if (owner)
        ++((Struct_140c5d6c0_owner*)owner)->count;
    this->elementClass = owner;
    this->size = flags;
    this->world = source;
    if ((int)((hkDataClassImpl*)owner)->getNumMembers() > 0) {
        do {
            Struct_140c5d6c0_list* list = (Struct_140c5d6c0_list*)this->elementClass;  // src: GUESS (medium)
            int remaining = index - (int)((hkDataClassImpl*)list)->getNumMembers();  // src: GUESS (medium)
            Struct_140c5d6c0_node* node = (Struct_140c5d6c0_node*)list;  // src: GUESS (low)
            char* entry;  // src: GUESS (low)
            for (;;) {
                remaining += node->declaredCount;
                if (remaining >= 0)
                    break;
                node = (Struct_140c5d6c0_node*)node->parent;
                if (!node) {
                    entry = list->declaredMembers - 0x28;
                    goto LABEL_9;
                }
            }
            entry = (char*)&((Struct_140c5d6c0_a1_el*)node->declaredMembers)[remaining];
        LABEL_9:
            sub_140c5e990(this, entry, this->size);  // src: GUESS (low)
            ++index;
        } while (index < ((hkDataClassDict*)this->elementClass)->getNumMembers());  // src: GUESS (confidence: medium) (read off the code: vcall hkDataClassDict)
    }
    hkDataClassImpl* o = (hkDataClassImpl*)this->elementClass;  // src: GUESS (medium)
    StructArrayImplementation* selfRef = this;  // src: GUESS (medium)
    Struct_140c5d6c0_obj2* obj2 = (Struct_140c5d6c0_obj2*)o->getWorld();  // src: GUESS (low)
    Struct_140c5d6c0_v11* worldInfo = (Struct_140c5d6c0_v11*)obj2->worldInfo;  // src: GUESS (low)
    Opaque_140c5d6c0_v12* classDict = (Opaque_140c5d6c0_v12*)((char* (*)(void*))(*(const StructArrayImplementation_vtbl**)this)->vf6)(this);  // src: GUESS (low)
    hkSerializeMultiMap_hkDataClassDict_hkDataClassDict_insert(&worldInfo->dataDictMap, classDict, &selfRef);
    return this;  // src: GUESS (low)
}

// sub_140c5d9e0  name: StructArrayImplementation::~StructArrayImplementation  // src: LE_MAP (??1StructArrayImplementation@@UAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Destructor-like teardown of a ref-counted StructArray: release elements, unregister from registry, free buffer, reset vtable.
void** StructArrayImplementation::Destruct() {
    SKD_FN(140c5d9e0);
    int i = 0;  // src: GUESS (medium) loop index over elements
    *(void**)this = StructArrayImplementation_vftable;
    if (this->memberDataSize > 0) {
        long long offset = 0;  // src: GUESS (medium) byte offset of current 16-byte element
        do {
            Struct_140c5d9e0_elem* elem = (Struct_140c5d9e0_elem*)((Struct_140c5d9e0_unk10*)((char*)this->memberDataData + offset))->array;  // src: GUESS (medium) refcounted element
            if (--elem->refCount == 0)
                ((PolymorphicObject*)elem)->DeletingDtor(1);
            ++i;
            offset += 0x10;
        } while (i < this->memberDataSize);
    }
    hkDataClassImpl* obj = (hkDataClassImpl*)this->elementClass;  // src: GUESS (medium) owner object
    Struct_140c5d9e0_registry* registry = (Struct_140c5d9e0_registry*)((Struct_140c5d9e0_getWorld*)(obj->getWorld()))->arrayRegistry;  // src: GUESS (low) registry on owner
    char* key = ((char* (*)(char*))(*(const StructArrayImplementation_vtbl**)this)->vf6)((char*)this);  // src: GUESS (low) key from virtual getter
    int idx = sub_140c60ae0((char*)&registry->slots, key);  // src: GUESS (medium) index of this in registry list
    if (idx != -1) {
        char* slots = (char*)registry->slots;  // src: GUESS (medium) registry node array
        // Walk the chain to find this, then unlink it.
        while (((char*)this) != ((Struct_140c5d9e0_slots_el*)slots)[(int)idx].structArray) {
            idx = ((Struct_140c5d9e0_slots_el*)slots)[(int)idx].nextIndex;
            if (idx == -1)
                goto LABEL_12;
        }
        hkSerializeMultiMap_removeByIndex_61b20((char*)&registry->slots, key, idx);
    }
LABEL_12:
    int capacity = this->memberDataCapacityAndFlags;  // src: GUESS (medium) buffer capacity, sign bit = external flag
    hkMemoryAllocator* allocator = (hkMemoryAllocator*)this->world;  // src: GUESS (medium) allocator object
    this->memberDataSize = 0;
    if (capacity >= 0)
        allocator->bufFree(this->memberDataData, ((unsigned)capacity & 0x3fffffff) << 4);
    this->memberDataData = 0;
    this->memberDataCapacityAndFlags = (int)0x80000000;
    Struct_140c5d6c0_owner* holder = (Struct_140c5d6c0_owner*)this->elementClass;  // src: GUESS (low) ref-counted owner
    if (holder) {
        if (--holder->count == 0)
            ((PolymorphicObject*)holder)->DeletingDtor(1);
    }
    this->elementClass = 0;
    *(void**)this = hkDataRefCounted_vftable;
    return (void**)hkDataRefCounted_vftable;
}

// sub_140c5e2b0  name: StructArrayImplementation::`scalar deleting destructor'  // src: LE_MAP (??_GStructArrayImplementation@@UAEPAXI@Z, matched by vtable slot 0x0 of StructArrayImplementation)
// sub_140c5e2b0: flag-driven dispatch on flags (pre-call sub_140c5d9e0(self); flag 0x4 -> sub_141177a80; else TLS vtable slot +0x10).
StructArrayImplementation* StructArrayImplementation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140c5e2b0);
    this->Destruct();
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        crt_global_delete(this, 0x38);
        return this;
    }
    unsigned short slotSize = this->allocatedSize;  // src: GUESS (low)
    unsigned allocSize;  // src: GUESS (low)
    if (slotSize == 0xFFFF)
        allocSize = 0x38;
    else
        allocSize = slotSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* obj = tls->heap;  // [TlsGetValue() + 0x58]: the Havok router's allocator (was one deref too many)  // src: GUESS (medium)
    obj->blockFree(this, allocSize);
    return this;
}

// sub_140c5f920  name: StructArrayImplementation::asObject  // src: LE_MAP (?asObject@StructArrayImplementation@@UBEPAVhkDataObjectImpl@@H@Z, matched by vtable slot 0x15 of StructArrayImplementation)
// sub_140c5f920: TLS-backed 0x20-byte object allocator; initializes vtable, 0xFFFF word, a1, and int memberCount.
void* StructArrayImplementation::asObject(int memberCount /* src: GUESS (medium) */) {
    SKD_FN(140c5f920);
    hkMemoryRouter* threadData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = threadData->heap;  // src: GUESS (low)
    Struct_140c5f920_object* object = (Struct_140c5f920_object*)allocator->blockAlloc(0x20);  // src: GUESS (medium)
    *(void**)&((StructArrayImplementation*)object)->memberDataData = this;
    // 16-bit word written as 64-bit store (covers unk08 and padding); keep width
    object->unk08 = 0xFFFF;
    (*(void**)object) = StructArrayImplementation_Object_vftable;
    ((StructArrayImplementation*)object)->memberDataSize = memberCount;
    return object;  // src: GUESS (low)
}

// sub_140c603e0  name: StructArrayImplementation::clear  // src: LE_MAP (?clear@StructArrayImplementation@@UAEXXZ, matched by vtable slot 0x2 of StructArrayImplementation)
__int64 StructArrayImplementation::clear() {
    SKD_FN(140c603e0);
    int i = 0;  // src: GUESS (high) loop counter bounded by memberDataSize
    __int64 result;  // src: GUESS (medium) last virtual call's return value
    if (this->memberDataSize <= 0) {
        this->size = 0;
    } else {
        ptrdiff_t off = 0;  // src: GUESS (medium) byte offset of the current 16-byte entry
        do {
            // each entry's pointer is at +8; the object's vtable slot 2 is invoked
            char* obj = *(char**)((char*)this->memberDataData + off + 8);  // src: GUESS (medium) element object
            result = (*(__int64 (**)(void*))(*(char**)obj + 0x10))(obj);
            ++i;
            off += 0x10;
        } while (i < this->memberDataSize);
        // reset the counter field after the loop
        this->size = 0;
    }
    return result;
}

// sub_140c62610  name: StructArrayImplementation::reserve  // src: LE_MAP (?reserve@StructArrayImplementation@@UAEXH@Z, matched by vtable slot 0x3 of StructArrayImplementation)
// Iterates this->array (stride 0x10, obj at +8) for count at +0x18, calling vfunc[0x18](obj, arg); returns last result.
long long StructArrayImplementation::reserve(unsigned int arg /* src: GUESS (low) */) {
    SKD_FN(140c62610);
    int i = 0;  // src: GUESS (medium)
    long long lastResult;  // src: GUESS (medium)
    if (this->memberDataSize > 0) {
        long long offset = 0;  // src: GUESS (high)
        do {
            char* obj = *(char**)((char*)this->memberDataData + offset + 8);  // src: GUESS (medium)
            lastResult = (*(long long (**)(void*, unsigned int))(*(char**)obj + 0x18))(obj, arg);
            ++i;
            offset += 0x10;
        } while (i < this->memberDataSize);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_140c634d0  name: StructArrayImplementation::setObject  // src: LE_MAP (?setObject@StructArrayImplementation@@UAEXHPAVhkDataObjectImpl@@@Z, matched by vtable slot 0x16 of StructArrayImplementation)
// sub_140c634d0: iterate (key,ptr) entries of a1, resolve each key via a3 vfunc+0x18, call sub_140c62bd0, then release a3 (vtbl[0] on last ref).
void StructArrayImplementation::setObject(unsigned int flags /* src: GUESS (low) (passed through to sub_140c62bd0) */, int* resolver /* src: GUESS (medium) (vfunc+0x18 resolves keys) */) {
    SKD_FN(140c634d0);
    ++resolver[3];
    int i = 0;  // src: GUESS (medium) (loop counter over entries)
    if (this->memberDataSize > 0) {
        long long off = 0;  // src: GUESS (medium) (byte offset of current 16-byte entry)
        do {
            char* entries = (char*)this->memberDataData;  // src: GUESS (medium) (array of 16-byte key/ptr entries)
            char buf[16];  // src: GUESS (low) (scratch buffer passed to key resolver)
            void* resolved = (*(void* (**)(void*, void*, unsigned long long))(*(char**)resolver + 0x18))(resolver, buf, *(unsigned long long*)(entries + off));  // src: GUESS (medium) (result of key resolution)
            Opaque_140c634d0_target* target = (Opaque_140c634d0_target*)*(void**)(entries + off + 8);  // src: GUESS (medium) (ptr half of entry)
            __m128i value = *(__m128i*)resolved;  // src: GUESS (low) (copy of resolved value, passed by pointer)
            hkDataArrayImpl_set(target, flags, &value);
            ++i;
            off += 0x10;
        } while (i < this->memberDataSize);
    }
    if (resolver[3]-- == 1)
        ((PolymorphicObject*)resolver)->DeletingDtor(1);
}

// sub_140c637e0  name: StructArrayImplementation::setSize  // src: LE_MAP (?setSize@StructArrayImplementation@@UAEXH@Z, matched by vtable slot 0x4 of StructArrayImplementation)
// sub_140c637e0: store a2 at +0x28, then call vslot 0x20 on each element of the array at +0x10 (stride 0x10, object at +8) with a2.
__int64 StructArrayImplementation::setSize(unsigned int value /* src: GUESS (medium) */) {
    SKD_FN(140c637e0);
    int index = 0;  // src: GUESS (high)
    __int64 result;  // src: GUESS (medium)
    this->size = value;
    if (this->memberDataSize > 0) {
        __int64 byteOffset = 0;  // src: GUESS (high)
        do {
            // element pointer is stored at +8 of each 0x10-byte entry
            StructArrayImplementation* element = *(StructArrayImplementation**)&((Struct_140c637e0_unk10*)((char*)this->memberDataData + byteOffset))->elementArray;  // src: GUESS (medium) [retyped element -> StructArrayImplementation: GUESS (confidence: medium), read off the code]
            result = ((long long (*)(void*, unsigned int))(*(const StructArrayImplementation_vtbl**)element)->setSize)(element, value);
            ++index;
            byteOffset += 0x10;
        } while (index < this->memberDataSize);
    }
    return result;
}

// sub_140c63b90  name: StructArrayImplementation::swizzleObjectMember  // src: LE_MAP (?swizzleObjectMember@StructArrayImplementation@@UBEPAVhkDataArrayImpl@@PBD@Z, matched by vtable slot 0x8 of StructArrayImplementation)
void* StructArrayImplementation::swizzleObjectMember(long long key /* src: GUESS (low) */) {
    SKD_FN(140c63b90);
    int idx = StructArrayImplementation_find(this, key);  // src: GUESS (medium)
    char* arr = (char*)this->memberDataData;  // src: GUESS (medium)
    return ((Struct_StructArrayImplementation_unk10_el*)arr)[(long long)idx].unk08;
}

// sub_140c60950  name: StructArrayImplementation::getClass  // src: FO4_PDB (order: between 140c60920 and 140c609a0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void* StructArrayImplementation::getClass() {
    SKD_FN(140c60950);
    return this->elementClass;
}

// sub_140c60f60  name: StructArrayImplementation::getSize  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of hkDataArrayImpl; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
unsigned int StructArrayImplementation::getSize() {
    SKD_FN(140c60f60);
    return this->size;
}
