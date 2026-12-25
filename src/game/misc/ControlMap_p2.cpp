// ControlMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ControlMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ControlMap.cpp.
#include "types/ControlMap.h"
#include "types/UserEvents.h"
#include "skd_ints.h"
#include "types/NiBinaryStream.h"
#include "global_names.h"  // global names
namespace {
struct UserEventMapping {  // ControlMap::UserEventMapping  src: COMMONLIB
    clib::BSFixedString eventID;        // 00
    int key;                            // 08  // src: GUESS (confidence: medium) (inputKey in the low half, the modifier in the high one)
    signed char indexInContext;         // 0C
    bool remappable;                    // 0D
    bool linked;                        // 0E
    unsigned int userEventGroupFlag;    // 10
};
static_assert(sizeof(UserEventMapping) == 0x18, "UserEventMapping layout");

using Mappings = clib::BSTArray<UserEventMapping>;
using CompareFn = int(const UserEventMapping* left, const UserEventMapping* right);

struct InputContext {  // ControlMap::InputContext  src: COMMONLIB
    Mappings deviceMappings[3];  // 00
};

constexpr int kContextCount = 18;  // src: GUESS (medium)
constexpr int kNoKey = 0xFF;  // src: GUESS (high)
constexpr unsigned int kNotFound = 0xFFFFFFFF;  // src: GUESS (high)
}
extern "C" UserEvents* DAT_1432048d0;
extern "C" bool ControlMap_MappingsNameEqualsFunc(const UserEventMapping* mapping, const clib::BSFixedString* eventID);
extern "C" int CompareFormatVersion(const UserEventMapping* left, const UserEventMapping* right);
extern "C" void QuickSortArray24(void* mappings, void* compare, unsigned int first, unsigned int last);
extern "C" void* BSFixedString_ctor_b1040(void* self, void* other);
extern "C" void BSFixedString_Release(void* self);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
// 140eb11e0: operator=
namespace {
struct Name {
    clib::BSFixedString string;  // src: GUESS (high)

    __forceinline explicit Name(const clib::BSFixedString& other) { BSFixedString_ctor_b1040(&string, (void*)&other); }
    __forceinline ~Name() { BSFixedString_Release(&string); }
};

// A mapping without a control, to look for a key with.
struct KeyToFind : UserEventMapping {
    __forceinline explicit KeyToFind(int wantedKey) {
        eventID.data = nullptr;
        indexInContext = 0;
        remappable = false;
        linked = false;
        userEventGroupFlag = 0xFFFFFFFF;
        key = wantedKey;
    }
    __forceinline ~KeyToFind() { BSFixedString_Release(&eventID); }
};

__forceinline unsigned int FindByName(const Mappings& mappings, const Name& name) {
    for (unsigned int i = 0; i < mappings.size; ++i) {
        if (ControlMap_MappingsNameEqualsFunc(&mappings.items[i], &name.string)) return i;
    }
    return kNotFound;
}

// The mappings are sorted by key.
__forceinline unsigned int FindByKey(const Mappings& mappings, int key) {
    const KeyToFind wanted(key);  // src: GUESS (high)
    int first = 0;  // src: GUESS (high)
    int last = (int)mappings.size - 1;  // src: GUESS (high)
    while (first <= last) {
        const int middle = first + ((last - first) >> 1);  // src: GUESS (high)
        const int order = CompareFormatVersion(&wanted, &mappings.items[(unsigned int)middle]);  // src: GUESS (high)
        if (order == 0) return middle;
        if (order > 0)
            first = middle + 1;
        else
            last = middle - 1;
    }
    return kNotFound;
}
}
// Parse a control-map text file (tab-separated lines) into the owner's 18 input-context
// tables (owner+0x60, each a block of BSTArrays of 0x18-byte entries).
//   mode 0..2 = (re)load only that device column; mode 7 = clear everything and load all.
// A blank line advances to the next context table; "//" lines are comments. Each line is
//   name \t key0 \t key1 \t key2 \t remap0 \t remap1 \t remap2 \t flags(hex)
// Keys starting with '!' go through sub_140cf0a60, others through sub_140cf0560; every
// resulting key code is inserted (sorted by sub_140cf1770) into the context's array.
// Opaque_140cf17d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf17d0_ctx;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(dllimport) char* strtok_s(char* str, const char* delim, char** ctx);
extern "C" void* memset(void* dst, int c, unsigned long long n);
#pragma intrinsic(memset)
extern "C" void* BSResourceNiBinaryStream_ctor_011e0(void* stream, const char* path, bool a3, void* a4);
extern "C" void BSResourceNiBinaryStream_dtor_014c0(void* stream);
extern "C" int BSResourceNiBinaryStream_GetLine(void* stream, char* buf, unsigned size, unsigned delim);
extern "C" void ControlMap_ClearControlMap(void* owner);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* size, void* functor, void* data, unsigned cap, unsigned idx,
                                                 unsigned elemSize);
extern "C" void ControlMap_AddToLinkedMappings(void* owner, void* keys, void* name, int context, int device, char* tok);
extern "C" void ControlMap_ParseInputKey(void* owner, char* tok, void* keys, int device);
extern "C" int sscanf_d6b20(const char* str, const char* fmt, ...);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" void* BSFixedString_ctor_b0f90(void* str, const char* s);
extern "C" void BSFixedString_MoveAssign(void* str, void* src);
extern "C" void EHVectorConstructorIterator(void* p, unsigned long long size, unsigned long long count,
                                            void (*ctor)(void*), void (*dtor)(void*));
extern "C" void CRT_EHVectorDestructorIterator(void* p, unsigned long long size, unsigned long long count,
                                               void (*dtor)(void*));
extern "C" void sub_140cf23d0(void*);
extern "C" void BSFixedString_Release_Thunk_f27a0(void*);
extern "C" void sub_140cf22b0(void*);
extern "C" void Arr_dtor(void*);
extern "C" void sub_140cf22e0(void*);
extern "C" void sub_140cf2550(void*);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor::vftable
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope() { *slot = old; }
};

struct Stream {
    void** vt;
    int pos;
    int pad0c;
    void* read;
    char rest[0x20];
    __forceinline Stream(const char* path) { BSResourceNiBinaryStream_ctor_011e0(this, path, false, 0); }
    __forceinline ~Stream() { BSResourceNiBinaryStream_dtor_014c0(this); }
    __forceinline bool Good() { return ((bool (*)(void*))(*(const NiBinaryStream_vtbl**)this)->good)(this); }  // class: GUESS (confidence: medium) (read, not recorded)
    __forceinline int ReadLine(char* buf, unsigned size) { return BSResourceNiBinaryStream_GetLine(this, buf, size, '\n'); }
};

struct FixedString {
    void* data;
};

struct TmpString {
    void* data;
    __forceinline TmpString() {}
    __forceinline ~TmpString() { BSFixedString_Release(this); }
};

struct Entry {  // 0x18
    FixedString key;                    // +0x00
    unsigned value;                     // +0x08
    unsigned char order;                // +0x0C
    unsigned char remappable;           // +0x0D
    unsigned char linked;               // +0x0E
    unsigned flags;                     // +0x10
};

struct TmpEntry {
    FixedString key;
    unsigned value;
    unsigned char order;
    unsigned char remappable;
    unsigned char linked;
    unsigned flags;
    __forceinline TmpEntry(Entry& src, unsigned code) {
        ((void (*)(void* str, const void* src))BSFixedString_ctor_b1040)(&key, &src.key);
        order = src.order;
        remappable = src.remappable;
        flags = src.flags;
        value = code;
        linked = value == 0x7FFFFFFF;
    }
    __forceinline ~TmpEntry() { BSFixedString_Release(&key); }
};

template <class T>
struct Arr {  // BSTArray<T>
    T* data;                            // +0x00
    unsigned cap;                       // +0x08
    unsigned pad0c;
    unsigned size;  // +0x10
    unsigned pad14;
    __forceinline T* begin() {
        T* r = 0;
        if (size)
            r = data;
        return r;
    }
    __forceinline T* end() { return size ? data + size : 0; }
};

struct NameArray {
    Entry e[3];
    __forceinline NameArray() { EHVectorConstructorIterator(e, 0x18, 3, sub_140cf23d0, BSFixedString_Release_Thunk_f27a0); }
    __forceinline ~NameArray() { CRT_EHVectorDestructorIterator(e, 0x18, 3, BSFixedString_Release_Thunk_f27a0); }
};

struct KeyArray {
    Arr<int> a[3];
    __forceinline KeyArray() { EHVectorConstructorIterator(a, 0x18, 3, sub_140cf22b0, Arr_dtor); }
    __forceinline ~KeyArray() { CRT_EHVectorDestructorIterator(a, 0x18, 3, Arr_dtor); }
};

struct Group {  // one context table: 6 entry arrays (0x90)
    Arr<Entry> a[6];
    static __forceinline void* operator new(unsigned long long n) throw() { return MemoryManager_Allocate_0b9f0(n); }
    static __forceinline void operator delete(void*) throw() {}
    __forceinline Group() { EHVectorConstructorIterator(a, 0x18, 6, sub_140cf22e0, sub_140cf2550); }
};

struct AllocFunctor {
    void* vt;
    void* arr;
    __forceinline AllocFunctor(void* a) {
        vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arr = a;
    }
    __forceinline ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

struct Owner {
    char d0[0x60];
    Arr<Entry>* tables[0x12];  // +0x60
};

__forceinline bool IsBlank(char c) { return c == ' ' || c == '\t' || c == '\n' || c == '\r'; }

}

// sub_140cf1470  name: ControlMap::DoRemapButton  // src: FO4_PDB (order: between 140cef980 and 140cf1750; position, no other candidate close, 1 direct neighbour paired; FO4 size 717, here 728)
// sub_140cf1470: gives a control a new key on one device. If another control of the same context has that key, it gets the old
// one of the first. Hands back the name of the other control and the old key; false if one of the two must not be changed.
bool ControlMap::DoRemapButton(const clib::BSFixedString* eventID /* src: GUESS (high) */, int device /* src: GUESS (high) */, int newKey /* src: GUESS (high) */, clib::BSFixedString* otherEventID /* src: GUESS (high) */, int* oldKey /* src: GUESS (high) */) {
    SKD_FN(140cf1470);
    const Name name(*eventID);  // src: GUESS (high)
    Mappings* mappings = nullptr;  // src: GUESS (high)
    unsigned int mapped = kNotFound;  // src: GUESS (high)
    unsigned int other = kNotFound;  // src: GUESS (high)
    void** contexts = this->controlMap;  // src: GUESS (high)
    for (int i = 0; i < kContextCount && mapped == kNotFound; ++i) {
        mappings = &((InputContext*)contexts[i])->deviceMappings[device];
        mapped = FindByName(*mappings, name);
        if (mapped != kNotFound && newKey != kNoKey) other = FindByKey(*mappings, newKey);
    }
    if (!mappings || mapped == kNotFound) return false;

    const bool hasOther = other != kNotFound;  // src: GUESS (high)
    const bool bothRemappable = mappings->items[mapped].remappable && (!hasOther || mappings->items[other].remappable);  // src: GUESS (high)
    const bool otherIsLook = hasOther && mappings->items[other].eventID.data == g_pUserEvents->look.data;  // src: GUESS (high)
    if (!bothRemappable && !otherIsLook) return false;

    if (hasOther) {
        mappings->items[other].key = mappings->items[mapped].key;
        BSFixedString_assign_b11e0(otherEventID, &mappings->items[other].eventID);
    }
    *oldKey = mappings->items[mapped].key;
    mappings->items[mapped].key = newKey;
    CompareFn* compare = CompareFormatVersion;  // src: GUESS (high)
    if (mappings->size > 1) QuickSortArray24(mappings, &compare, 0, mappings->size - 1);
    return true;
}

// sub_140cf17d0  name: ControlMap::DoLoadControlMapFile  // src: FO4_PDB (?DoLoadControlMapFile@ControlMap@@IEAAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 7.7)
void ControlMap::DoLoadControlMapFile(const char* path /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(140cf17d0);
    Owner* owner /* src: GUESS (medium) */ = (Owner*)this;
    TagScope tag(0x59);  // src: GUESS (low)
    Stream s(path);  // src: GUESS (medium)
    if (s.Good()) {
        char line[0x400];  // src: GUESS (medium)
        memset(line, 0, sizeof(line));
        int context = 0;  // src: GUESS (medium)
        unsigned char order = 0;  // src: GUESS (medium)
        Opaque_140cf17d0_ctx* ctx = 0;  // src: GUESS (medium)

        if (mode == 7) {
            ControlMap_ClearControlMap(owner);
        } else {
            for (int t = 0; t < 0x12; ++t) {  // src: GUESS (medium)
                if (owner->tables[t]) {
                    Arr<Entry>* a = &owner->tables[t][mode];  // src: GUESS (low)
                    Entry* p = a->data;  // src: GUESS (low)
                    if (p) {
                        for (unsigned n = a->size; n; --n, ++p)  // src: GUESS (low)
                            BSFixedString_Release(&p->key);
                        BSTArrayHeapAllocator_Deallocate(a);
                        a->size = 0;
                    }
                }
            }
        }

        s64 dev = mode;  // src: GUESS (medium)
        if (s.ReadLine(line, 0x400)) {
            Arr<Entry>** cur = &owner->tables[0];  // src: GUESS (medium)
            while (context < 0x12) {
                if (IsBlank(line[0])) {
                    ++context;
                    ++cur;
                    order = 0;
                } else if (line[0] != '/' || line[1] != '/') {
                    NameArray names;  // src: GUESS (medium)
                    KeyArray keys;  // src: GUESS (medium)
                    if (!*cur)
                        *(Group**)cur = new Group;

                    const char* name = strtok_s(line, "\t\r", (char**)&ctx);  // src: GUESS (medium)
                    for (unsigned k = 0; k < 3; ++k) {  // src: GUESS (low)
                        names.e[(int)k].order = order;
                        TmpString t;  // src: GUESS (low)
                        BSFixedString_MoveAssign(&names.e[(int)k].key, BSFixedString_ctor_b0f90(&t, name));
                    }
                    ++order;

                    for (unsigned k = 0; k < 3; ++k) {  // src: GUESS (low)
                        char* tok = strtok_s(0, "\t\r", (char**)&ctx);  // src: GUESS (medium)
                        if ((mode == 7 || k == (unsigned)mode) && tok) {
                            if (*tok == '!')
                                ControlMap_AddToLinkedMappings(owner, &keys.a[(int)k], &names.e[(int)k], context, k, tok);
                            else
                                ControlMap_ParseInputKey(owner, tok, &keys.a[(int)k], k);
                        }
                    }

                    for (long long k = 0; k < 3; ++k) {  // src: GUESS (low)
                        char* tok = strtok_s(0, "\t\r", (char**)&ctx);  // src: GUESS (low)
                        if (mode == 7 || k == dev)
                            names.e[k].remappable = *tok != '0';
                    }

                    char* tok = strtok_s(0, "\t\r", (char**)&ctx);  // src: GUESS (medium)
                    if (tok) {
                        for (unsigned k = 0; k < 3; ++k) {  // src: GUESS (low)
                            if (mode == 7 || k == (unsigned)mode)
                                sscanf_d6b20(tok, "%x", &names.e[(int)k].flags);
                        }
                    }

                    for (long long k = 0; k < 3; ++k) {  // src: GUESS (low)
                        if (mode == 7 || k == dev) {
                            Arr<int>& codes = keys.a[k];  // src: GUESS (medium)
                            for (int* it = codes.begin(); it != codes.end(); ++it) {  // src: GUESS (medium)
                                if (*it == 0xFF && !names.e[k].remappable)
                                    continue;
                                TmpEntry tmp(names.e[k], *it);  // src: GUESS (medium)
                                Arr<Entry>* dst = &(*cur)[k];  // src: GUESS (medium)
                                unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
                                int n = dst->size;  // src: GUESS (low)
                                if (!n) {
                                    idx = 0;
                                } else {
                                    int lo = 0;  // src: GUESS (medium)
                                    int hi = n - 1;  // src: GUESS (medium)
                                    while (lo <= hi && idx == 0xFFFFFFFF) {
                                        int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                                        int c = ((int (*)(void* a, void* b))CompareFormatVersion)(&tmp, &dst->data[(unsigned)mid]);  // src: GUESS (medium)
                                        if (c > 0)
                                            lo = mid + 1;
                                        else if (c < 0)
                                            hi = mid - 1;
                                        else
                                            idx = mid;
                                    }
                                    if (idx == 0xFFFFFFFF)
                                        idx = lo;
                                    if (idx == 0xFFFFFFFF)
                                        continue;
                                }
                                bool ok;  // src: GUESS (medium)
                                {
                                    AllocFunctor f(dst);  // src: GUESS (low)
                                    ok = BSTArrayBase_InsertUninitialized(&dst->size, &f, dst->data, dst->cap, idx, 0x18);
                                }
                                if (ok) {
                                    Entry* e = &dst->data[idx];  // src: GUESS (medium)
                                    ((void (*)(void* str, const void* src))BSFixedString_ctor_b1040)(&e->key, &tmp.key);
                                    e->value = tmp.value;
                                    e->order = tmp.order;
                                    e->remappable = tmp.remappable;
                                    e->linked = tmp.linked;
                                    e->flags = tmp.flags;
                                }
                            }
                        }
                    }
                }
                if (!s.ReadLine(line, 0x400))
                    break;
            }
        }
    }
}
