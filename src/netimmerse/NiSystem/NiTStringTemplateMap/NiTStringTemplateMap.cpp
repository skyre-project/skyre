// NiTStringTemplateMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTStringTemplateMap.h
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "stream_small_array_alloc.h"
#include "types/NiTStringTemplateMap.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f7e3e0_pkItem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7e3e0_pkItem {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (medium)
    void* sequence;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e3e0_pkItem) == 0x18, "Struct_140f7e3e0_pkItem layout");
}

namespace {
// Struct_140f7e3e0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7e3e0_ret {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e3e0_ret) == 0x10, "Struct_140f7e3e0_ret layout");
}

namespace {
// Struct_140f7e3e0_curRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7e3e0_curRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e3e0_curRef) == 0xC, "Struct_140f7e3e0_curRef layout");
}

namespace {
// Struct_140f7e3e0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7e3e0_oldRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7e3e0_oldRef) == 0xC, "Struct_140f7e3e0_oldRef layout");
}

// Opaque_140ee8c40_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8c40_key;

// Opaque_140ee8ce0_entryValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8ce0_entryValue;

// Opaque_140eea2c0_copy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eea2c0_copy;

// Opaque_140f7ddb0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f7ddb0_value;

namespace {
// Struct_140ee8ce0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8ce0_node {
    void* next;                        // 00  src: GUESS (medium)
    void* entryValue;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8ce0_node) == 0x10, "Struct_140ee8ce0_node layout");
}
extern "C" char vtbl_141a47598[];
extern "C" char vtbl_141a47558[];
extern "C" char vtbl_141a47518[];
extern "C" void NiTMapBase_RemoveAll(NiTStringTemplateMap*);  // 140ee9ca0
namespace {
struct MapNode {
    MapNode* next;
    void* key;
};
}
extern "C" char DAT_141a472d0[];
extern "C" char DAT_141a47290[];
extern "C" char DAT_141a47250[];
extern "C" void NiTMapBase_RemoveAll_e9d50(NiTStringTemplateMap* a);  // 140ee9d50
extern "C" void NiStricmp();  // 140eacd90
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" char DAT_141a597f0[];
extern "C" char DAT_141a597b0[];
extern "C" char DAT_141a59770[];
extern "C" void NiTMapBase_RemoveAll_7e130(char* map /* src: GUESS (low) */);  // 140f7e130

// sub_140ee8c40  name: NiTStringTemplateMap<unsigned short>::~NiTStringTemplateMap  // src: GUESS (confidence: high) (vtable reset chain, frees owned keys when flag at +0x20 set, then frees bucket array at +0x10)
// sub_140ee8c40 -- destructor of NiTStringTemplateMap<NiTPointerMap<char const*, unsigned short>>:
// when the map owns its keys (+0x20), free every chained node's key string; then step down the vtable
// hierarchy clearing the map at each level and free the bucket array (+0x10).
void NiTStringTemplateMap::Destruct_140ee8c40() {
    SKD_FN(140ee8c40);
    *(void**)this = vtbl_141a47598;
    // flag at +0x20: map owns the keys stored in its chained nodes
    if (*(char*)&this->_copy) {
        for (unsigned bucket = 0; bucket < this->hashSize; ++bucket) {  // src: GUESS (medium)
            MapNode* node = ((MapNode**)this->ppkHashTable)[bucket];  // src: GUESS (medium)
            while (node) {
                Opaque_140ee8c40_key* key = (Opaque_140ee8c40_key*)node->key;  // src: GUESS (medium)
                node = node->next;
                TC(crt_NiFree(key));
            }
        }
    }
    *(void**)this = vtbl_141a47558;
    TC(NiTMapBase_RemoveAll(this));
    *(void**)this = vtbl_141a47518;
    TC(NiTMapBase_RemoveAll(this));
    TC(crt_NiFree(this->ppkHashTable));
}

// sub_140ee8ce0  name: NiTStringTemplateMap::~NiTStringTemplateMap  // src: GUESS (confidence: medium) (resets vptr per base step, walks buckets freeing chained entries, calls base dtors)
// sub_140ee8ce0: NiTStringTemplateMap<char const*, NiObject*(*)(void)> destructor body (vptr chain, bucket walk, base dtor calls)
void NiTStringTemplateMap::Destruct_140ee8ce0() {
    SKD_FN(140ee8ce0);
    *(void**)this = NiTStringTemplateMap_cdeclPtr_void_vftable;
    if (this->_copy) {
        // walk every hash bucket and release the chained entries
        for (unsigned long long bucketIdx = 0; (unsigned)bucketIdx < this->hashSize; bucketIdx = (unsigned)(bucketIdx + 1)) {  // src: GUESS (medium)
            Struct_140ee8ce0_node* node = (Struct_140ee8ce0_node*)((void***)this->ppkHashTable)[bucketIdx];  // src: GUESS (medium)
            while (node) {
                Opaque_140ee8ce0_entryValue* entryValue = (Opaque_140ee8ce0_entryValue*)node->entryValue;  // src: GUESS (medium)
                node = (Struct_140ee8ce0_node*)node->next;
                crt_NiFree(entryValue);
            }
        }
    }
    // each base-class destructor step resets the vptr before running
    *(void**)this = NiTPointerMap_char_Ptr_NiObject_Ptr_cdeclPtr_void_vftable;
    NiTMapBase_RemoveAll_e9d50(this);
    *(void**)this = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiObject_Ptr_cdeclPtr_void_vftable;
    NiTMapBase_RemoveAll_e9d50(this);
    crt_NiFree(this->ppkHashTable);
}

// sub_140ee9490  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,unsigned short>,unsigned short>::`scalar deleting destructor'  // src: FO4_PDB (NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,unsigned short>,unsigned short>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then sized delete (0x28) if flags&1; returns this.
NiTStringTemplateMap* NiTStringTemplateMap::DeletingDtor_Char_UShort(unsigned int flags) {
    SKD_FN(140ee9490);
    this->Destruct_140ee8c40();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140ee9a20  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,unsigned short>,unsigned short>::key_eq  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,unsigned short>; the name our header has for it from CommonLib; LE: IsKeysEqual)
// sub_140ee9a20: returns true if the two strings are equal ignoring case (stricmp == 0).
bool NiTStringTemplateMap::key_eq_Char_UShort(const char* pcKey1 /* name src: FO4_PDB */, const char* pcKey2 /* name src: FO4_PDB */) {
    SKD_FN(140ee9a20);
    return ((int (*)(const char*, const char*))NiStricmp)(pcKey1, pcKey2) == 0;
}

// sub_140eea2c0  name: NiTStringTemplateMap<NiTPointerMap<char const *,unsigned short>,unsigned short>::SetValue  // src: LE_MAP (?SetValue@?$NiTStringTemplateMap@V?$NiTPointerMap@PBDG@@G@@MAEXPAV?$NiTMapItem@PBDG@@PBDG@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140eea2c0: store a (possibly copied) string pointer and a word into a record at a2.
void NiTStringTemplateMap::SetValue(char* record__p /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, short word /* src: GUESS (medium) */) {
    clib::NiTArray<void>* record = (clib::NiTArray<void>*)record__p;
    SKD_FN(140eea2c0);
    if (this->_copy) {  // flag on the owner decides whether the string is copied
        unsigned long long len = -1;  // src: GUESS (high) strlen-style scan, starts at -1 so the first ++ reads index 0
        while (str[++len] != 0) {
        }
        Opaque_140eea2c0_copy* copy = (Opaque_140eea2c0_copy*)crt_NiMalloc(len + 1);  // src: GUESS (medium) allocated copy buffer
        record->data = copy;
        strcpy_s((char*)copy, len + 1, str);
        record->capacity = word;
    } else {
        record->capacity = word;
        *(const char**)&record->data = str;  // stores the caller's pointer without copying
    }
}

// sub_140f7ddb0  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >::~NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >  // src: FO4_PDB (NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >::~NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.1; callees same 1, other 0)
// NiTStringTemplateMap<NiTPointerMap<char const*,NiPointer<NiSequence>>> destructor: release node values, unwind vtable chain, free buckets.
void NiTStringTemplateMap::Destruct_140f7ddb0() {
    SKD_FN(140f7ddb0);
    *(void**)this = NiTStringTemplateMap_NiSequence_NiPointer_vftable;
    if (((char*)this)[0x20]) {
        // Only release the stored values when the map owns them.
        for (unsigned bucketIndex = 0; bucketIndex < this->hashSize; bucketIndex++) {  // src: GUESS (high)
            Struct_140ee8ce0_node* node = (Struct_140ee8ce0_node*)*(char***)((char*)this->ppkHashTable + 8 * bucketIndex);  // src: GUESS (medium)
            while (node) {
                Opaque_140f7ddb0_value* value = (Opaque_140f7ddb0_value*)node->entryValue;  // src: GUESS (medium)
                node = (Struct_140ee8ce0_node*)node->next;
                crt_NiFree(value);
            }
        }
    }
    *(void**)this = NiTPointerMap_char_Ptr_NiPointer_NiSequence_vftable;
    NiTMapBase_RemoveAll_7e130((char*)this);
    *(void**)this = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiPointer_NiSequence_vftable;
    NiTMapBase_RemoveAll_7e130((char*)this);
    crt_NiFree(this->ppkHashTable);
}

// sub_140f7df60  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >::`scalar deleting destructor'  // src: FO4_PDB (NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >::`scalar deleting destructor', vtable sim 0.74)
// sub_140f7df60: deleting-dtor style wrapper; runs base teardown, conditionally frees (size 0x28), returns this.
NiTStringTemplateMap* NiTStringTemplateMap::DeletingDtor_Char_NiSequence(unsigned int flag) {
    SKD_FN(140f7df60);
    this->Destruct_140f7ddb0();
    if (flag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f7e070  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiPointer<NiSequence> >,NiPointer<NiSequence> >::key_eq  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,NiPointer<NiSequence> >; the name our header has for it from CommonLib; LE: IsKeysEqual)
// sub_140f7e070: returns true if stricmp-style callee(a2, a3) == 0
bool NiTStringTemplateMap::key_eq_Char_NiSequence(const char* pcKey1 /* name src: FO4_PDB */, const char* pcKey2 /* name src: FO4_PDB */) {
    SKD_FN(140f7e070);
    // compare two strings; callee returns 0 on match
    int cmpResult = ((int (*)(const char*, const char*))NiStricmp)(pcKey1, pcKey2);  // src: GUESS (medium)
    return cmpResult == 0;  // src: GUESS (low)
}

// sub_140f7e3e0  name: NiTStringTemplateMap<NiTPointerMap<char const *,NiPointer<NiSequence> >,NiPointer<NiSequence> >::SetValue  // src: LE_MAP (?SetValue@?$NiTStringTemplateMap@V?$NiTPointerMap@PBDV?$NiPointer@VNiSequence@@@@@@V?$NiPointer@VNiSequence@@@@@@MAEXPAV?$NiTMapItem@PBDV?$NiPointer@VNiSequence@@@@@@PBDV?$NiPointer@VNiSequence@@@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
long long NiTStringTemplateMap::SetValue(void* pkItem /* name src: FO4_PDB */, const char* pcKey /* name src: FO4_PDB */, void** val /* name src: FO4_PDB */) {
    SKD_FN(140f7e3e0);
    long long ret;  // src: GUESS (low)
    if (this->_copy) {
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high)
        do ++len;
        while (pcKey[len]);
        char* heapStr = (char*)crt_NiMalloc(len + 1);  // src: GUESS (medium)
        ((Struct_140f7e3e0_pkItem*)pkItem)->key = heapStr;
        strcpy_s(heapStr, len + 1, pcKey);
    } else {
        *(const char**)&((Struct_140f7e3e0_pkItem*)pkItem)->key = pcKey;
    }
    Struct_140f7e3e0_oldRef* oldRef = (Struct_140f7e3e0_oldRef*)((Struct_140f7e3e0_pkItem*)pkItem)->sequence;  // src: GUESS (medium)
    ret = (long long)*val;
    if (oldRef != (void*)ret) {
        if (ret)
            _InterlockedIncrement((volatile long*)((Struct_140f7e3e0_ret*)ret)->refCount);
        *(long long*)&((Struct_140f7e3e0_pkItem*)pkItem)->sequence = ret;
        if (oldRef) {
            // release the previous referenced object; destroy it when count hits zero
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    Struct_140f7e3e0_curRef* curRef = (Struct_140f7e3e0_curRef*)*val;  // src: GUESS (medium)
    if (curRef) {
        // drop the reference taken from *srcRef; destroy at zero
        if (_InterlockedExchangeAdd((volatile long*)&curRef->refCount, -1) == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)curRef)->DeleteThis)(curRef);
    }
    return ret;  // src: GUESS (low)
}
