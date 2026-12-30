// TESFurniture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFurniture.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESFurniture.cpp.
#include "types/NiRefObject.h"
#include "types/BGSKeywordForm.h"
#include "types/Struct_14026f100.h"
#include "types/TESFurniture.h"
#include "types/TESForm.h"
#include "mem_scrap_buffer_array_functor.h"
#include "types/NiExtraData.h"
#include "types/NiObject.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_TESFurniture_entryPointDataArray_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TESFurniture_entryPointDataArray_data_el {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char _pad_8[0x8];          // 08
};
}

// NiNode in sub_14026f900: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14026f900_loadedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026f900_loadedRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f900_loadedRef) == 0x10, "Struct_14026f900_loadedRef layout");
}

namespace {
// Struct_14026f900_markerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026f900_markerRef {
    unsigned char _pad_0[0x8];
    unsigned char modelPath[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f900_markerRef) == 0x10, "Struct_14026f900_markerRef layout");
}

namespace {
// Struct_14026f900_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026f900_newNode {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f900_newNode) == 0xC, "Struct_14026f900_newNode layout");
}

namespace {
// Struct_14026f900_entryList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026f900_entryList {
    unsigned char _pad_0[0x28];
    unsigned int markerCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f900_entryList) == 0x2C, "Struct_14026f900_entryList layout");
}

namespace {
// Struct_14026f900_markerForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026f900_markerForm {
    unsigned char _pad_0[0x30];
    unsigned char model[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char modelPath[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f900_markerForm) == 0x40, "Struct_14026f900_markerForm layout");
}

namespace {
// Struct_14026f900_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14026f900_unk00 {
    unsigned char _pad_0[0x1A8];
    unsigned char unk1A8[0x8];  // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14026f900_unk00) == 0x1B0, "Struct_14026f900_unk00 layout");
}

namespace {
// Struct_14026f900_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026f900_holder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotation[0x24];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f900_holder) == 0x78, "Struct_14026f900_holder layout");
}

namespace {
// Struct_14026f900_parentNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026f900_parentNode {
    Struct_14026f900_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14026f900_parentNode) == 0x8, "Struct_14026f900_parentNode layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int);  // 140154440
namespace {
// Struct_14026edc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026edc0_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14026edc0_entry) == 0x10, "Struct_14026edc0_entry layout");
}
extern "C" void BSTArrayBase_MoveItems(void* base, void* data, unsigned dst, unsigned src, unsigned count, unsigned elem);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void sub_14010fd00(void*);
// BSTArrayBase::IAllocatorFunctor
namespace {
struct Functor {
    void* vptr;  // src: GUESS (high)
    void* arr;  // src: GUESS (high)
    Functor(void* a) {
        vptr = vtbl_1417e16e8;
        arr = a;
    }
    ~Functor() { vptr = vtbl_1417e1408; }
};
struct Entry {
    unsigned key;  // src: GUESS (high)
    unsigned aux;  // src: GUESS (medium)
    unsigned long long val;  // src: GUESS (high)
};
}
// BSTArrayBase::IAllocatorFunctor
namespace {
struct Functor_14026efc0 {
    void* vptr;
    void* arr;
    Functor_14026efc0(void* a) {
        vptr = vtbl_1417e16e8;
        arr = a;
    }
    ~Functor_14026efc0() { vptr = vtbl_1417e1408; }
};
struct Entry_14026efc0 {
    unsigned key;
    unsigned aux;
    unsigned long long val;
};
}
namespace {
// Scans the 16-byte entry table at self+0xc8 (count at +0xd8) for the first entry whose key matches.
__forceinline int lookup(char* selfArg /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    TESFurniture* self = (TESFurniture*)selfArg;
    unsigned count = self->entryPointDataArray.size;  // src: GUESS (medium)
    char found = 0;
    int val = 0;
    for (unsigned i = 0; i < count; ++i) {
        if (found) break;
        char* e = (char*)self->entryPointDataArray.data;  // src: GUESS (medium)
        if (((Struct_TESFurniture_entryPointDataArray_data_el*)e)[i].unk00 == key) {
            val = ((Struct_TESFurniture_entryPointDataArray_data_el*)e)[i].unk04;
            found = 1;
        }
    }
    return val;
}
}
namespace {
// Struct_14026f900_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026f900_entry {
    float offsetX;                        // 00  src: GUESS (medium)
    float offsetY;                        // 04  src: GUESS (medium)
    float offsetZ;                        // 08  src: GUESS (medium)
    float angle;                        // 0C  src: GUESS (medium)
    unsigned short flagBits;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14026f900_entry) == 0x18, "Struct_14026f900_entry layout");
}
extern "C" char DAT_14332e398[];
extern "C" char DAT_1431a5470[];
extern "C" char* BSFurnitureMarkerNode_GetMarker(void* arr, unsigned idx);  // 140ff13a0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned id);  // 1401e5860
extern "C" long long BSFixedString_length(void* handle);  // 140eb1380
extern "C" int BSModelDB_Demand_c92c0(void* path, void** outObj, void* params);  // 140fc92c0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* NiNode_Ctor(void* self, unsigned n);  // 140ee1940
extern "C" void NiObjectNET_SetName(void* node, void* fixedString);  // 140eeac80
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
// returns {sin, cos, ...} in lanes 0/1
typedef void* (*VFn0)(void*);
typedef void (*VFn2)(void*, void*, bool);
typedef void (*VFnD)(void*);
static __forceinline void* vcall0(void* o, unsigned off) {
    return (*(VFn0*)(*(char**)o + off))(o);
}

// sub_14026e680  name: TESFurniture::CanSitOn  // src: FO4_PDB (order: between 14026e3e0 and 14026ed80; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 14, here 14)
// sub_14026e680 -- true when bit 30 of the dword at +0xe4 is set.
bool TESFurniture::CanSitOn() {
    SKD_FN(14026e680);
    return (this->furnFlags & 0x40000000u) != 0;
}

// sub_14026e950  name: TESFurniture::HasRequiredKeyword  // src: GUESS (confidence: medium) (fetches a fixed form by type 0xb4, then calls a BGSKeywordForm virtual slot on it to test membership)
// sub_14026e950 -- ask the sub-object at +0x90 whether it handles form type 0xb4
bool TESFurniture::HasRequiredKeyword() {
    SKD_FN(14026e950);
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0xb4);  // src: GUESS (medium)
    // +0x90 is the BGSKeywordForm sub-object; its first qword is a vtable pointer
    void** keywordForm = &(*(void**)&static_cast<BGSKeywordForm&>(*(this)));  // src: GUESS (medium)
    char handled = ((char (*)(void*, void*))(*(const BGSKeywordForm_vtbl**)keywordForm)->HasKeyword)(keywordForm, form);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
    return handled != 0;
}

// sub_14026edc0  name: TESFurniture::FindEntryPointValue  // src: GUESS (confidence: medium) (linear search keyed by int, returns u64 value)
// sub_14026edc0 -- linear search of 16-byte {int key, u64 value} entries; returns value of the first match (0 if none).
unsigned long long TESFurniture::FindEntryPointValue(int key /* src: GUESS (high) */) {
    SKD_FN(14026edc0);
    unsigned long long value = 0;  // src: GUESS (high) (returned match value, 0 if none)
    bool found = false;  // src: GUESS (high) (stops recording after the first match)
    unsigned count = this->entryPointDataArray.size;  // src: GUESS (high) (array element count)
    unsigned index = 0;  // src: GUESS (high) (loop index)
    if (count != 0) {
        do {
            if (found) break;
            Struct_14026edc0_entry* entry = &((Struct_14026edc0_entry*)this->entryPointDataArray.data)[(unsigned long long)index];  // src: GUESS (medium) (16-byte entry address)
            if (entry->key == key) {
                value = entry->unk08;
                found = true;
            }
            index++;
        } while (index < count);
    }
    return value;  // src: GUESS (low)
}

// sub_14026ee20  name: TESFurniture::SetEntryPointValue  // src: GUESS (confidence: medium) (updates or removes a keyed 16-byte entry in the furniture entry array at +0xc8; appends when missing)
// sub_14026ee20 -- TESFurniture: set the u64 value of the entry with `key` in the 16-byte entry
// array at +0xc8 ({u32 key, u32 aux, u64 val}; data@+0xc8, capacity@+0xd0, size@+0xd8). An existing
// entry gets val stored, unless val == 0 and aux == 0, in which case the entry is removed
// (single entry: size := 0; otherwise the tail is shifted down by sub_140ce0980). A missing key
// with val != 0 appends {key, 0, val} via the array grow routine sub_140ce0a20.
unsigned TESFurniture::SetEntryPointValue(unsigned key /* src: GUESS (high) */, unsigned long long val /* src: GUESS (high) */) {
    SKD_FN(14026ee20);
    bool found = false;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    unsigned* sizep = &this->entryPointDataArray.size;  // src: GUESS (medium) entry array size field
    unsigned result = *sizep;  // src: GUESS (medium)
    if (result) {
        for (;;) {
            if (found) return result;
            Entry* data = (Entry*)this->entryPointDataArray.data;  // src: GUESS (medium)
            if (data[i].key == key) {
                found = true;
                if (val || data[i].aux) {
                    data[i].val = val;
                } else {
                    if (result == 1) {
                        if (data) {
                            *sizep = 0;
                            result = 0;
                        }
                        goto next;
                    }
                    BSTArrayBase_MoveItems(sizep, data, i, i + 1, result - i - 1, 0x10);
                    --*sizep;
                }
                result = *sizep;
            }
        next:
            if (++i >= result) {
                if (found) return result;
                break;
            }
        }
    }
    if (val) {
        Entry e;  // src: GUESS (high)
        e.key = key;
        e.aux = 0;
        e.val = val;
        Functor f((char*)&this->entryPointDataArray);  // src: GUESS (high) allocator functor over the array
        result = BSTArrayBase_AddUninitialized(sizep, &f, this->entryPointDataArray.capacity, 0x10);
        if (result != 0xFFFFFFFF) {
            Entry* data = (Entry*)this->entryPointDataArray.data;  // src: GUESS (medium)
            data[result] = e;
        }
    }
    return result;
}

// sub_14026efc0  name: TESFurniture::SetEntryAuxByKey  // src: GUESS (confidence: medium) (header comment describes set-aux on key entry)
// sub_14026efc0 -- TESFurniture: set the u32 aux value of the entry with `key` in the 16-byte
// entry array at +0xc8 ({u32 key, u32 aux, u64 val}; data@+0xc8, capacity@+0xd0, size@+0xd8).
// An existing entry gets aux stored, unless aux == 0 and val == 0, in which case the entry is
// removed (single entry: size := 0; otherwise the tail is shifted down by sub_140ce0980). A
// missing key with aux != 0 appends {key, aux, 0} via the array grow routine sub_140ce0a20.
unsigned TESFurniture::SetEntryAuxByKey(unsigned key /* src: GUESS (medium) */, unsigned aux /* src: GUESS (medium) */) {
    SKD_FN(14026efc0);
    bool found = false;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    unsigned* sizep = &this->entryPointDataArray.size;  // src: GUESS (medium) entry array size slot
    unsigned result = *sizep;  // src: GUESS (medium) current entry count, also return value
    if (result) {
        for (;;) {
            if (found) return result;
            Entry_14026efc0* data = (Entry_14026efc0*)this->entryPointDataArray.data;  // src: GUESS (medium) entry array base
            if (data[i].key == key) {
                found = true;
                if (aux || data[i].val) {
                    data[i].aux = aux;
                } else {
                    if (result == 1) {
                        if (data) {
                            *sizep = 0;
                            result = 0;
                        }
                        goto next;
                    }
                    // remove entry i by shifting the tail down
                    BSTArrayBase_MoveItems(sizep, data, i, i + 1, result - i - 1, 0x10);
                    --*sizep;
                }
                result = *sizep;
            }
        next:
            if (++i >= result) {
                if (found) return result;
                break;
            }
        }
    }
    if (aux) {
        Entry_14026efc0 e;  // src: GUESS (medium) new entry to append
        e.key = key;
        e.aux = aux;
        e.val = 0;
        Functor_14026efc0 f((char*)&this->entryPointDataArray);  // src: GUESS (medium) allocator functor for grow
        result = BSTArrayBase_AddUninitialized(sizep, &f, this->entryPointDataArray.capacity, 0x10);
        if (result != 0xFFFFFFFF) {
            Entry_14026efc0* data = (Entry_14026efc0*)this->entryPointDataArray.data;  // src: GUESS (medium) entry array base after grow
            data[result] = e;
        }
    }
    return result;
}

// sub_14026f100  name: TESFurniture::GetAvailableEntryPoints  // src: GUESS (confidence: low) (masks requested entry bits 16-20 against per-key occupancy table at self+0xc8; likely filters free f)
// sub_14026f100 -- compute which of five flag bits (16..20) of a2->+0x10 survive: each requested
// bit is cleared if the table entry for key a3 (first match in the 16-byte-entry list at +0xc8)
// already has that bit set.
int TESFurniture::GetAvailableEntryPoints(Struct_14026f100* form /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    SKD_FN(14026f100);
    int flags = form->unk10;  // src: GUESS (medium) formFlags at +0x10
    // Each bit 16..20: keep it only if requested and the entry for key does not already have it set.
    int bit16 = flags & 0x10000;  // src: GUESS (low)
    bool keep16 = bit16 != 0;  // src: GUESS (low)
    if (bit16) {
        if (lookup((char*)this, key) & 0x10000) keep16 = false;
    }
    int out16 = keep16 << 16;  // src: GUESS (low)
    int bit17 = flags & 0x20000;  // src: GUESS (low)
    bool keep17 = bit17 != 0;  // src: GUESS (low)
    if (bit17) {
        if (lookup((char*)this, key) & 0x20000) keep17 = false;
    }
    int out17 = out16 | 0x20000;  // src: GUESS (low)
    if (!keep17) out17 = out16;
    int bit18 = flags & 0x40000;  // src: GUESS (low)
    bool keep18 = bit18 != 0;  // src: GUESS (low)
    if (bit18) {
        if (lookup((char*)this, key) & 0x40000) keep18 = false;
    }
    int out18 = out17 | 0x40000;  // src: GUESS (low)
    if (!keep18) out18 = out17;
    int bit19 = flags & 0x80000;  // src: GUESS (low)
    bool keep19 = bit19 != 0;  // src: GUESS (low)
    if (bit19) {
        if (lookup((char*)this, key) & 0x80000) keep19 = false;
    }
    int out19 = out18 | 0x80000;  // src: GUESS (low)
    if (!keep19) out19 = out18;
    int bit20 = flags & 0x100000;  // src: GUESS (low)
    bool keep20 = bit20 != 0;  // src: GUESS (low)
    if (bit20) {
        if (lookup((char*)this, key) & 0x100000) keep20 = false;
    }
    int out20 = out19 | 0x100000;  // src: GUESS (low)
    if (!keep20) return out19;
    return out20;  // src: GUESS (low)
}

// sub_14026f900  name: TESFurniture::Visualize  // src: LE_MAP (?Visualize@TESFurniture@@IAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 7.5)
// sub_14026f900: TESFurniture - attach one marker node per enabled entry-point bit (a1+0xe4 mask, <0x19 bits) under
// the model root's parent node. For every set bit it picks the furniture-marker form (id 0x64 + log2(flag
// of the entry record)), loads that form's model through sub_140fc92c0, reuses (or creates, 0x128-byte NiNode) the
// loaded node's holder node, names it with the shared marker string, rotates it about Z by the entry angle
// (entry+0xc, radians; 3x3 matrix at node+0x48), adds the entry offset (entry+0..8) to the node translation
// (node+0x6c) and attaches it (vcall +0x1a8) to modelRoot's parent (vcall +0x18).
void TESFurniture::Visualize(NiObjectNET* modelRoot /* src: GUESS (medium) */) {
    SKD_FN(14026f900);
    if (!modelRoot)
        return;
    Struct_14026f900_parentNode* parentNode = (Struct_14026f900_parentNode*)vcall0(modelRoot, 0x18);  // src: GUESS (medium)
    if (!parentNode)
        return;
    NiExtraData* entryList = modelRoot->GetExtraData((long long*)g_strFRN);  // src: GUESS (medium)
    if (!entryList)
        return;
    unsigned entryIdx = 0;  // src: GUESS (high)
    if (!((Struct_14026f900_entryList*)entryList)->markerCount)
        return;
    do {
        if (entryIdx < 0x19 && ((1u << entryIdx) & this->furnFlags)) {
            Struct_14026f900_entry* entry = (Struct_14026f900_entry*)BSFurnitureMarkerNode_GetMarker(entryList, entryIdx);  // src: GUESS (medium)
            unsigned flagBits = entry->flagBits;  // src: GUESS (medium)
            if (flagBits) {
                int bitIndex = 0;  // src: GUESS (medium)
                for (; flagBits > 1; flagBits >>= 1)
                    ++bitIndex;
                Struct_14026f900_holder* holder = 0;  // node holder (also the retail "held" slot) (src: GUESS (low))
                TESForm* markerForm = TESForm_GetFormByNumericID(bitIndex + 0x64);  // src: GUESS (medium)
                if (markerForm) {
                    if (BSFixedString_length(((Struct_14026f900_markerForm*)markerForm)->modelPath)) {
                        Struct_14026f900_markerRef* markerRef = (Struct_14026f900_markerRef*)((Struct_14026f900_markerForm*)markerForm)->model;  // src: GUESS (medium)
                        if (markerRef) {
                            if (BSFixedString_length(&markerRef->modelPath)) {
                                NiObject* loadedObj = 0;  // src: GUESS (medium)
                                unsigned loadParams[4];  // src: GUESS (low)
                                loadParams[0] = 3;
                                loadParams[1] = 3;
                                loadParams[2] = 0x1010001;
                                loadParams[3] = 0;
                                void* modelPath = vcall0(markerRef, 0x20);  // src: GUESS (medium)
                                int loadRc = BSModelDB_Demand_c92c0(modelPath, (void**)&loadedObj, loadParams);  // src: GUESS (medium)
                                Struct_14026f900_loadedRef* loadedRef = (Struct_14026f900_loadedRef*)loadedObj;  // src: GUESS (medium)
                                if (!loadRc && loadedObj) {
                                    NiObject* holderSrc = loadedObj->Clone();  // src: GUESS (medium)
                                    NiNode* existing = (NiNode*)vcall0(holderSrc, 0x18);  // src: GUESS (medium)
                                    if (existing) {
                                        _InterlockedIncrement((volatile long*)&existing->_refCount);
                                        holder = (Struct_14026f900_holder*)existing;
                                    } else {
                                        Struct_14026f900_newNode* newNode = (Struct_14026f900_newNode*)MemoryManager_Allocate_0b9f0(0x128);  // src: GUESS (medium)
                                        if (newNode)
                                            newNode = (Struct_14026f900_newNode*)NiNode_Ctor(newNode, 0);
                                        if (newNode) {
                                            _InterlockedIncrement((volatile long*)&newNode->refCount);
                                            holder = (Struct_14026f900_holder*)newNode;
                                        }
                                        (*(VFn2*)(*(char**)holder + 0x1A8))(holder, holderSrc, true);
                                    }
                                    NiObjectNET_SetName(holder, g_strFurnitureMarkerVis);  // src: GUESS (low)
                                    loadedRef = (Struct_14026f900_loadedRef*)loadedObj;
                                }
                                if (loadedRef) {
                                    if (_InterlockedExchangeAdd((volatile long*)&loadedRef->refCount, -1) == 1)
                                        ((NiRefObject*)loadedRef)->DeleteThis();
                                }
                            }
                        }
                    }
                }
                if (holder) {
                    __m128 sincos = sincosf_a8050(entry->angle);  // src: GUESS (medium)
                    float sinA = sincos.m128_f32[0];  // sin   // src: GUESS (medium)
                    float cosA = sincos.m128_f32[1];  // cos   // src: GUESS (medium)
                    float* rot = (float*)&holder->rotation;  // src: GUESS (medium)
                    rot[0] = cosA;
                    rot[1] = sinA;
                    rot[2] = 0.0f;
                    rot[3] = -sinA;
                    rot[4] = cosA;
                    rot[5] = 0.0f;
                    rot[6] = 0.0f;
                    rot[7] = 0.0f;
                    rot[8] = 1.0f;
                    float tz = holder->translateZ + entry->offsetZ;  // src: GUESS (medium)
                    float ty = holder->translateY + entry->offsetY;  // src: GUESS (medium)
                    float tx = entry->offsetX + holder->translateX;  // src: GUESS (medium)
                    holder->translateX = tx;
                    holder->translateY = ty;
                    holder->translateZ = tz;
                    (*(VFn2*)(parentNode->unk00)->unk1A8)(parentNode, holder, true);
                    if (_InterlockedExchangeAdd((volatile long*)&holder->refCount, -1) == 1)
                        ((NiRefObject*)holder)->DeleteThis();
                }
            }
        }
        ++entryIdx;
    } while (entryIdx < ((Struct_14026f900_entryList*)entryList)->markerCount);
}

// sub_14026fc90  name: TESFurniture::UpdateKeywordCacheFlag  // src: GUESS (confidence: medium) (calls keyword-form virtual +0x20 with a global form, then sets or clears flag bit 29 from the result)
// sub_14026fc90: calls vfunc+0x20 on this+0x90 with sub_140154440(0xB3), then sets/clears bit 29 of this+0xE4 by the returned bool.
long long TESFurniture::UpdateKeywordCacheFlag() {
    SKD_FN(14026fc90);
    // vtable pointer of the keyword-form subobject at this+0x90 (no header for it yet)
    char* keywordVtbl = (char*)(*(void**)&static_cast<BGSKeywordForm&>(*(this)));  // src: GUESS (medium)
    TESForm* keywordForm = BGSDefaultObjectManager_GetDefaultObject(0xB3);  // src: GUESS (medium)
    long long matched = ((long long (*)(void*, void*))((const BGSKeywordForm_vtbl*)keywordVtbl)->HasKeyword)(&static_cast<BGSKeywordForm&>(*this), keywordForm);  // src: GUESS (low)
    // clear bit 29 first, then set it when the check passed
    unsigned int furnFlagsOut = this->furnFlags & 0xDFFFFFFF;  // src: GUESS (medium)
    if ((char)matched)
        furnFlagsOut = this->furnFlags | 0x20000000;
    this->furnFlags = furnFlagsOut;
    return matched;  // src: GUESS (low)
}
