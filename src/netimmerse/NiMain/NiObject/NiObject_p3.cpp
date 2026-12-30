// NiObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiObject.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiObject.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiObject.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/NiStream.h"
struct NiObject;
struct NiStream;

namespace {
// Struct_140edca40_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140edca40_b {
    unsigned char _pad_0[0x260];
    void* topObjects;  // 260  src: GUESS (medium)
};
static_assert(sizeof(Struct_140edca40_b) == 0x268, "Struct_140edca40_b layout");
}

// Opaque_140edca40_savedData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140edca40_savedData;
namespace {
// Struct_140edc970_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140edc970_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long cloneObject;           // 08  src: GUESS (medium)
    Struct_140edc970_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140edc970_entry) == 0x18, "Struct_140edc970_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" NiStream* NiStream_ctor(void* s);  // 140ee3980
extern "C" void NiStream_InsertObject_e3de0(NiStream* s, NiObject* src);  // 140ee3de0
extern "C" unsigned int NiStream_Save_e4280(NiStream* s, void* pp, void* n);  // 140ee4280
extern "C" void NiStream_Load_e4230(void* s, void* p, int n);  // 140ee4230
extern "C" void crt_NiFree(const char* p);  // 140eaca30
extern "C" void NiStream_dtor_e3be0(void* s);  // 140ee3be0
extern "C" char vtbl_141a45e78[];
namespace {
struct Stream {
    char b[0x620];
    __forceinline ~Stream() { NiStream_dtor_e3be0(b); }
};
// Releases one reference; calls the object's virtual slot 1 (DeleteThis) when it drops to zero.
__forceinline void RelB(NiObject* obj /* src: GUESS (high) */) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        obj->DeleteThis();
}
}

// sub_140edc970  name: NiObject::CreateSharedClone  // src: FO4_PDB (NiObject::CreateSharedClone, obj order: same position between paired neighbours, sim 0.71)
NiObject* NiObject::CreateSharedClone(clib::BSTScatterTable* cache /* src: GUESS (low) */) {
    SKD_FN(140edc970);
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    char* buckets = (char*)cache->entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long index = (unsigned long long)(cache->capacity - 1) & hash;  // src: GUESS (medium)
        Struct_140edc970_entry* entry = &((Struct_140edc970_entry*)buckets)[index];  // src: GUESS (medium)
        if (entry->next) {
            do {
                if (entry->key == (unsigned long long)this)
                    return (NiObject*)entry->cloneObject;  // src: GUESS (low)
                entry = entry->next;
            } while ((unsigned long long*)entry != (unsigned long long*)cache->sentinel);
        }
    }
    return this->CreateClone(cache);
}

// sub_140edca40  name: NiObject::CreateDeepCopy  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140edca40 -- run a DeepCopyStream over `src`, extract the resulting ref-counted object into *out
void NiObject::CreateDeepCopy(NiObject** out /* src: GUESS (high) */) {
    SKD_FN(140edca40);
    Stream stream;  // src: GUESS (medium)
    NiStream_ctor(stream.b);
    *(void**)stream.b = vtbl_141a45e78;
    NiStream_InsertObject_e3de0((NiStream*)stream.b, this);
    Opaque_140edca40_savedData* savedData = 0;  // src: GUESS (medium)
    int savedSize = 0;  // src: GUESS (medium)
    NiStream_Save_e4280((NiStream*)stream.b, &savedData, &savedSize);
    NiStream_Load_e4230(stream.b, savedData, savedSize);
    NiObject* copy = (NiObject*)*(void**)((Struct_140edca40_b*)stream.b)->topObjects;  // src: GUESS (medium)
    if (copy != 0) _InterlockedIncrement((volatile long*)&copy->_refCount);
    crt_NiFree((const char*)savedData);
    NiObject* oldObj = *out;  // src: GUESS (medium)
    if (oldObj != copy) {
        if (copy != 0) _InterlockedIncrement((volatile long*)&copy->_refCount);
        *out = copy;
        if (oldObj != 0) RelB(oldObj);
    }
    if (copy != 0) RelB(copy);
}

// sub_140edc7b0  name: NiObject::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: virtual bool RegisterStreamables(NiStream& a_stream))
// sub_140edc7b0 -- swapped-argument forwarder: a2->vfn[9](a2, a1).
long long NiObject::RegisterStreamables_140edc7b0(NiStream* stream) {
    SKD_FN(140edc7b0);
    return ((long long (*)(NiStream*, NiObject*))(*(const NiStream_vtbl**)(stream))->RegisterSaveObject)(stream, this);
}
