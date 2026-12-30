// BGSBodyPartData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBodyPartData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSBodyPartData.cpp.
#include "types/BaseFormComponent.h"
#include "types/NiObject.h"
#include "engine_slots.h"
#include "types/Struct_14038bca0.h"
#include "types/BGSBodyPartData.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <stdint.h>
#include <string.h>
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include <stddef.h>
#include "types/BSDismemberSkinInstance.h"
#include "skd_ints.h"
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names

namespace {
// Struct_14038b930_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038b930_entry {
    unsigned char _pad_0[0x7D];
    unsigned char partIndex;  // 7D  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038b930_entry) == 0x7E, "Struct_14038b930_entry layout");
}

namespace {
// Struct_14038bf90_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038bf90_owner {
    unsigned char _pad_0[0x130];
    void* skinInstance;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038bf90_owner) == 0x138, "Struct_14038bf90_owner layout");
}

namespace {
// Struct_14038bca0_part: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038bca0_part {
    unsigned char _pad_0[0x7C];
    unsigned char flags;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038bca0_part) == 0x7D, "Struct_14038bca0_part layout");
}

// Opaque_14038b930_ctx__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038b930_ctx__p;

// Opaque_14038b850_resolvedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038b850_resolvedPtr;

// Opaque_14038bf90_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038bf90_ret;

namespace {
// Struct_14038bf90_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038bf90_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14038bf90_obj) == 0x8, "Struct_14038bf90_obj layout");
}
struct BSStringPool__Entry;
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_1418535f8[];
extern "C" char DAT_1418537d8[];
extern "C" char DAT_141853818[];
extern "C" char DAT_1417df548[];
extern "C" void BGSBodyPartData_dtor_89de0(void* p);  // 140389de0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int BSModelDB_Demand_c92c0(char* modelDb, char** outOwner, long long lookupParam);  // 140fc92c0
extern "C" const char* sub_14038b850_dummy_unused_guard_(void);
extern "C" const char str_141853840_placeholder_[];
namespace {
struct Obj;
}
extern "C" bool NiTMapBase_DFALL_unsigned_char_bool_key_eq(char* a, char* b, char* c);  // 14038c6c0
extern "C" bool NiTMapBase_DFALL_NiAVObject_bool_key_eq(char* a, char* b, char* c);  // 14038c6d0
extern "C" unsigned int NiTMapBase_DFALL_unsigned_char_bool_hash_function(char* a, char* b);  // 14038c6e0
extern "C" unsigned int NiTMapBase_DFALL_NiAVObject_bool_hash_function(char* a, char* b);  // 14038c6f0
extern "C" void* NiTMap_unsigned_char_bool_NewItem();  // 14038c700
extern "C" void* NiTMap_NiAVObject_bool_NewItem(void);  // 14038c740
extern "C" void* NiTPointerMap_RemoveAll_8c780(void* p) throw(...);  // 14038c780
extern "C" long long NiTMapBase_RemoveAll_8c830(char* a1) throw(...);  // 14038c830
extern "C" void NiTMapBase_DFALL_unsigned_char_bool_SetValue(char* a, char* b, char* c, char* d);  // 14038c8e0
extern "C" void NiTMapBase_DFALL_NiAVObject_bool_SetValue(char* a, char* b, char* c, char* d);  // 14038c8f0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" NiNode* BSUtilities_GetObjectByName(NiAVObject* self, void* key, bool fallback);  // 140fddac0
extern "C" char vtbl_141853858[];
extern "C" char vtbl_141853898[];
extern "C" char vtbl_1418538d8[];
extern "C" char vtbl_141853918[];
extern "C" unsigned char DAT_14332dedb;
namespace {

struct PtrItem {
    PtrItem* next;
    uint64_t key;
    bool val;
};

struct ByteItem {
    ByteItem* next;
    uint8_t key;
    bool val;
};

struct PtrMapBase {
    void* vftable;
    uint32_t hashSize;
    uint32_t pad0C;
    PtrItem** buckets;
    uint32_t count;
    uint32_t pad1C;

    __forceinline PtrMapBase() {
        vftable = vtbl_141853858;
        hashSize = 0x25;
        count = 0;
        buckets = (PtrItem**)crt_NiMalloc(0x128);
        memset(buckets, 0, (size_t)hashSize << 3);
    }

    __forceinline ~PtrMapBase() {
        vftable = vtbl_141853858;
        NiTMapBase_RemoveAll_8c830((char*)this);
        crt_NiFree((char*)buckets);
    }
};

struct PtrMap : PtrMapBase {
    __forceinline PtrMap() : PtrMapBase() {
        vftable = vtbl_141853898;
    }

    __forceinline ~PtrMap() {
        vftable = vtbl_141853898;
        NiTMapBase_RemoveAll_8c830((char*)this);
    }

    __forceinline bool GetAt(uint64_t key, bool* outVal) {
        uint32_t idx = ((unsigned int (*)(void*, unsigned long long))(*(const NiTMapBase_vtbl**)this)->KeyToHashIndex)(this, key);  // class: GUESS (confidence: medium) (read, not recorded)
        PtrItem* item = buckets[idx];
        while (item) {
            if (((bool (*)(void*, unsigned long long, unsigned long long))(*(const NiTMapBase_vtbl**)this)->IsKeysEqual)(this, key, item->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                *outVal = item->val;
                return true;
            }
            item = item->next;
        }
        return false;
    }

    __forceinline void SetAt(uint64_t key, bool val) {
        uint32_t idx = ((unsigned int (*)(void*, unsigned long long))(*(const NiTMapBase_vtbl**)this)->KeyToHashIndex)(this, key);  // class: GUESS (confidence: medium) (read, not recorded)
        PtrItem* item = buckets[idx];
        while (item) {
            if (((bool (*)(void*, unsigned long long, unsigned long long))(*(const NiTMapBase_vtbl**)this)->IsKeysEqual)(this, key, item->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                item->val = val;
                return;
            }
            item = item->next;
        }
        item = ((PtrItem * (*)(void*))((const NiTMapBase_vtbl*)(*(char**)this))->NewItem)(this);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*, PtrItem*, uint64_t, bool))((const NiTMapBase_vtbl*)(*(char**)this))->SetValue)(this, item, key, val);  // class: GUESS (confidence: medium) (read, not recorded)
        item->next = buckets[idx];
        buckets[idx] = item;
        ++count;
    }
};

struct ByteMapBase {
    void* vftable;
    uint32_t hashSize;
    uint32_t pad0C;
    ByteItem** buckets;
    uint32_t count;
    uint32_t pad1C;

    __forceinline ByteMapBase() {
        vftable = vtbl_1418538d8;
        hashSize = 0x25;
        count = 0;
        buckets = (ByteItem**)crt_NiMalloc(0x128);
        memset(buckets, 0, (size_t)hashSize << 3);
    }

    __forceinline ~ByteMapBase() {
        vftable = vtbl_1418538d8;
        NiTPointerMap_RemoveAll_8c780(this);
        crt_NiFree((char*)buckets);
    }
};

struct ByteMap : ByteMapBase {
    __forceinline ByteMap() : ByteMapBase() {
        vftable = vtbl_141853918;
    }

    __forceinline ~ByteMap() {
        vftable = vtbl_141853918;
        NiTPointerMap_RemoveAll_8c780(this);
    }

    __forceinline bool GetAt(uint8_t key, bool* outVal) {
        uint32_t idx = ((unsigned int (*)(void*, unsigned char))(*(const NiTMapBase_vtbl**)this)->KeyToHashIndex)(this, key);  // class: GUESS (confidence: medium) (read, not recorded)
        ByteItem* item = buckets[idx];
        while (item) {
            if (((bool (*)(void*, unsigned char, unsigned char))(*(const NiTMapBase_vtbl**)this)->IsKeysEqual)(this, key, item->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                *outVal = item->val;
                return true;
            }
            item = item->next;
        }
        return false;
    }

    __forceinline void SetAt(uint8_t key, bool val) {
        uint32_t idx = ((unsigned int (*)(void*, unsigned char))(*(const NiTMapBase_vtbl**)this)->KeyToHashIndex)(this, key);  // class: GUESS (confidence: medium) (read, not recorded)
        ByteItem* item = buckets[idx];
        while (item) {
            if (((bool (*)(void*, unsigned char, unsigned char))(*(const NiTMapBase_vtbl**)this)->IsKeysEqual)(this, key, item->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
                item->val = val;
                return;
            }
            item = item->next;
        }
        item = ((ByteItem * (*)(void*))((const NiTMapBase_vtbl*)(*(char**)this))->NewItem)(this);  // class: GUESS (confidence: medium) (read, not recorded)
        ((void (*)(void*, ByteItem*, uint8_t, bool))((const NiTMapBase_vtbl*)(*(char**)this))->SetValue)(this, item, key, val);  // class: GUESS (confidence: medium) (read, not recorded)
        item->next = buckets[idx];
        buckets[idx] = item;
        ++count;
    }
};

}
namespace {
// Struct_14038bca0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038bca0_list {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14038bca0_list) == 0x10, "Struct_14038bca0_list layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BGSBodyPart_TestHavokLayer(void* p);  // 14038aeb0
namespace {
// Struct_14038bf90_hold: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14038bf90_hold {
    unsigned char _pad_0[0x118];
    void* childArray;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14038bf90_hold) == 0x128, "Struct_14038bf90_hold layout");
}
extern "C" unsigned char BSDismemberSkinInstance_UpdateDismemberPartion(BSDismemberSkinInstance*, unsigned short, unsigned char);  // 14021fe10
extern "C" char DAT_14331d760[];
namespace {
struct Rtti {
    void* name;
    Rtti* base;
};
struct Obj_14038bf90 {
    void** vt;
};
// virtual GetRTTI at vtable+0x10, walk bases looking for the wanted type
__forceinline void* KindOf(void* o) {
    Rtti* t = ((Rtti * (*)(void*))((const NiObject_vtbl*)(*(void***)o))->GetRTTI)(o);  // class: GUESS (confidence: medium) (read, not recorded)
    char ok;
    if (t) {
        while ((char*)t != BSDismemberSkinInstance_ms_RTTI) {
            t = t->base;
            if (!t) goto no;
        }
        ok = 1;
    } else {
    no:
        ok = 0;
    }
    void* c = 0;
    if (ok) c = o;
    return c;
}
struct Ent {
    unsigned char v;
    unsigned char pad;
    unsigned short idx;
};
}
// Opaque_14038b7f0_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038b7f0_d;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420e8f60[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_141853950[];
extern "C" char DAT_141853968[];
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1431e0178;
extern "C" void* DAT_1431e0180;

// sub_140389de0  name: BGSBodyPartData::~BGSBodyPartData  // src: GUESS (confidence: medium) (tears down the embedded TESModel at +0x28 and the parts array, then releases its own fields and the )
// sub_140389de0: virtual-dispatch teardown of sub-objects at a1+0x28/+0x50, then release of a1+0x20/+0x18/+0x10/+0x8 and a1.
void BGSBodyPartData::Destruct_140389de0() {
    SKD_FN(140389de0);
    try {
        ((BaseFormComponent*)&this->model)->ClearDataComponent();
        ((BaseFormComponent*)this->parts)->ClearDataComponent();
        TESModel_dtor_ea9e0((void**)&this->parts[0]);
        TESModel_dtor_ea9e0((void**)&this->model);
        BSFixedString_Release((clib::BSFixedString*)(&static_cast<TESModel&>(*this)));
        BSFixedString_Release((clib::BSFixedString*)&this->inGameFormFlags);
        BSFixedString_Release((clib::BSFixedString*)&this->formFlags);
        BSFixedString_Release((clib::BSFixedString*)&this->sourceFiles);
        BSFixedString_Release((clib::BSFixedString*)this);
    } catch (...) {
        throw;
    }
}

// sub_14038b1a0  name: BGSBodyPartData::~BGSBodyPartData  // src: LE_MAP (??1BGSBodyPartData@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** BGSBodyPartData::Destruct_14038b1a0() {
    SKD_FN(14038b1a0);
    BGSBodyPart** part = this->parts;  // src: GUESS (medium)
    s64 remaining = 6;  // src: GUESS (medium)
    (*(void**)this) = BGSBodyPartData_vftable;
    (*(void**)((char*)(this) + 0x20)) = BGSBodyPartData_vftable_TESModel;
    (*(void**)((char*)(this) + 0x48)) = BGSBodyPartData_vftable_BGSPreloadable;
    do {
        BGSBodyPart* body = *part;  // src: GUESS (medium)
        if (body) {
            // free each non-null body part, then clear its slot
            BGSBodyPartData_dtor_89de0(body);
            operator_delete_sized(body, 0xf0);
        }
        *part++ = 0;
        --remaining;
    } while (remaining);
    (*(void**)((char*)(this) + 0x48)) = BaseFormComponent_vftable;
    TESModel_dtor_ea9e0(&(*(void**)((char*)(this) + 0x20)));
    return (void**)this->TESForm::Destruct();
}

// sub_14038b6b0  name: BGSBodyPartData::ClearParts  // src: FO4_PDB (order: between 14038b5d0 and 14038bd70; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 127, here 95)
// Releases six owned pointers at this+0x50 (sub_140389de0 + sized free 0xf0), nulling each slot.
void BGSBodyPartData::ClearParts() {
    SKD_FN(14038b6b0);
    BGSBodyPart** slot = this->parts;  // src: GUESS (high) parts[] at 0x50
    int remaining = 6;  // src: GUESS (high) six parts in the array
    do {
        BGSBodyPart* part = *slot;  // src: GUESS (medium)
        if (part) {
            BGSBodyPartData_dtor_89de0(part);
            operator_delete_sized(part, 0xf0);
        }
        *slot++ = 0;
        --remaining;
    } while (remaining);
}

// sub_14038b850  name: BGSBodyPartData::LoadModelMesh  // src: GUESS (confidence: medium) (builds "Meshes\\%s" path, resolves via BSModelDB::Demand)
// sub_14038b850: builds "Meshes\\%s" path, resolves via sub_140fc92c0, calls sub_14038b930 on success and releases the refcounted result.
long long BGSBodyPartData::LoadModelMesh() {
    SKD_FN(14038b850);
    int resolveArgs[4];  // src: GUESS (medium)
    char meshPath[280];  // src: GUESS (high)
    Opaque_14038b850_resolvedPtr* resolvedPtr;  // src: GUESS (medium)
    long long status;  // src: GUESS (low)
    unsigned char loaded;  // src: GUESS (medium)
    NiRefObject* refCounted;  // src: GUESS (medium)

    status = BSFixedString_length((char* const*)&this->model);  // src: GUESS (low)
    if ((int)status) {
        const char* modelName = static_cast<TESModel&>(*this).GetModel();  // src: GUESS (medium)
        crt_sprintf_s_18990(meshPath, 0x104, "Meshes\\%s", modelName);
        resolvedPtr = 0;
        resolveArgs[0] = 0;
        resolveArgs[1] = 3;
        resolveArgs[2] = 0x1010001;
        BSModelDB_Demand_c92c0(meshPath, (char**)&resolvedPtr, (long long)resolveArgs);
        refCounted = (NiRefObject*)resolvedPtr;
        if (resolvedPtr) {
            this->ValidateParts((Opaque_14038b930_ctx__p*)resolvedPtr);
            loaded = 1;
            refCounted = (NiRefObject*)resolvedPtr;
        } else {
            loaded = 0;
        }
        // release our reference on the resolved object
        if (refCounted) {
            if (_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, 0xFFFFFFFF) == 1)
                refCounted->DeleteThis();
        }
        return loaded;  // src: GUESS (low)
    }
    return status;  // src: GUESS (low)
}

// sub_14038b930  name: BGSBodyPartData::ValidateParts  // src: GUESS (confidence: medium) (loops six entries at +0x50, resolves each via sub_140fddac0, rejects duplicate objects and +0x7D key)
// sub_14038b930: validates 6 entries at +0x50 for unique resolved NiAVObject* and byte(+0x7D) keys via two stack NiTMaps.
bool BGSBodyPartData::ValidateParts(Opaque_14038b930_ctx__p* ctx__p) {
    SKD_FN(14038b930);
    Obj* ctx /* src: GUESS (low) */ = (Obj*)ctx__p;
    if (!ctx) {
        g_TESDataHandler_CleanUpBadForms_flag = 1;
        return false;
    }

    PtrMap ptrMap;
    ByteMap byteMap;

    BGSBodyPart** pEntry = this->parts;
    for (s64 i = 0; i < 6; ++i, ++pEntry) {
        BGSBodyPart* entry = *pEntry;
        if (!entry)
            continue;

        if (*(uint64_t*)entry == 0) {
            g_TESDataHandler_CleanUpBadForms_flag = 1;
            return false;
        }

        NiNode* obj = BSUtilities_GetObjectByName((NiAVObject*)ctx, entry, true);
        if (!obj) {
            g_TESDataHandler_CleanUpBadForms_flag = 1;
            return false;
        }

        bool seen = false;
        if (ptrMap.GetAt((uint64_t)obj, &seen) && seen) {
            g_TESDataHandler_CleanUpBadForms_flag = 1;
            return false;
        }
        ptrMap.SetAt((uint64_t)obj, true);

        bool byteSeen = false;
        if (byteMap.GetAt(((Struct_14038b930_entry*)entry)->partIndex, &byteSeen) && byteSeen) {
            g_TESDataHandler_CleanUpBadForms_flag = 1;
            return false;
        }
        byteMap.SetAt(((Struct_14038b930_entry*)entry)->partIndex, true);
    }

    return true;
}

// sub_14038bca0  name: BGSBodyPartData::CollectFlaggedParts  // src: GUESS (confidence: medium) (loops 6 part slots, filters on bit 0x2 at +0x7C, pushes matches into a node list via MemoryManager)
void BGSBodyPartData::CollectFlaggedParts(Struct_14038bca0* list__p) {
    SKD_FN(14038bca0);
    Struct_14038bca0* list /* src: GUESS (medium) */ = list__p;
    if (list) {
        s64 remaining = 6;  // src: GUESS (high)
        long long* slot = (long long*)this->parts;  // src: GUESS (high)
        do {
            Struct_14038bca0_part* part = (Struct_14038bca0_part*)*slot;  // src: GUESS (medium)
            if (part && (part->flags & 2) != 0) {
                if (list->item) {
                    // One-time init of the MM heap before the first node allocation.
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    long long* node = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                    if (node) {
                        *node = list->item;
                        node[1] = 0;
                    } else {
                        node = nullptr;
                    }
                    node[1] = list->unk08;
                    list->unk08 = (long long)node;
                }
                list->item = (long long)part;
            }
            ++slot;
            --remaining;
        } while (remaining);
    }
}

// sub_14038bd70  name: BGSBodyPartData::TestHavokLayer  // src: FO4_PDB (BGSBodyPartData::TestHavokLayer, Diaphora partial match (Same low complexity and names, ratio 0.753), agrees with candidate rank 1)
// sub_14038bd70: for six pointer slots at this+0x50, call sub_14038aeb0 on each non-null entry.
void BGSBodyPartData::TestHavokLayer() {
    SKD_FN(14038bd70);
    BGSBodyPart** part = this->parts;  // src: GUESS (medium)
    s64 remaining = 6;  // src: GUESS (high)
    do {
        if (*part)
            BGSBodyPart_TestHavokLayer(*part);
        ++part;
        --remaining;
    } while (remaining);
}

// sub_14038bf90  name: BGSBodyPartData::UpdateDismemberPartitionValues  // src: GUESS (confidence: medium) (walks six body part slots, matches the target node, writes per-slot values into dismember skin insta)
// Walks the 6 slot links of an object; for each chain entry reaching `target`, updates per-slot byte values on the matching sub-objects.
unsigned char BGSBodyPartData::UpdateDismemberPartitionValues(NiNode* target /* src: GUESS (medium) */, NiAVObject* root /* src: GUESS (medium) */, int skip /* src: GUESS (medium) */, NiAVObject* holder /* src: GUESS (low) */, unsigned char val /* src: GUESS (medium) */) {
    SKD_FN(14038bf90);
    Opaque_14038bf90_ret* ret = 0;  // src: GUESS (low)
    Struct_14038bf90_hold* hold = (Struct_14038bf90_hold*)(char*)holder->AsNode();  // src: GUESS (low)
    unsigned char slot = 0;  // src: GUESS (high)
    void** slotPtr = (void**)this->parts;  // src: GUESS (medium)
    do {
        if (slot != skip && *slotPtr) {
            NiNode* node = BSUtilities_GetObjectByName(root, *slotPtr, 1);  // src: GUESS (medium)
            char first = 1;  // src: GUESS (medium)
            if (node) {
                do {
                    if (node == ((void*)root) || !first) break;
                    if (node == target) {
                        if (hold) {
                            unsigned short cnt = hold->count;  // src: GUESS (medium)
                            unsigned idx = 0;  // src: GUESS (medium)
                            if (cnt) {
                                do {
                                    if (cnt > idx) {
                                        Struct_14038bf90_obj* obj = (Struct_14038bf90_obj*)((void**)hold->childArray)[idx];  // src: GUESS (medium)
                                        if (obj) {
                                            Struct_14038bf90_owner* owner = (Struct_14038bf90_owner*)((char* (*)(void*))((void**)obj->unk00)[7])(obj);  // src: GUESS (low)
                                            if (owner) {
                                                void* subObj = owner->skinInstance;  // src: GUESS (low)
                                                if (subObj) {
                                                    BSDismemberSkinInstance* ctx = (BSDismemberSkinInstance*)KindOf(subObj);  // src: GUESS (low) [retyped ctx -> BSDismemberSkinInstance: GUESS (confidence: medium), read off the code]
                                                    if (ctx) {
                                                        unsigned entIdx = 0;  // src: GUESS (medium)
                                                        *(unsigned char*)&ctx->visiblePartitions = 0;
                                                        if (ctx->numPartitions) {
                                                            Ent* entries = (Ent*)ctx->partitions;  // src: GUESS (medium)
                                                            do {
                                                                Ent* ent = &entries[entIdx];  // src: GUESS (medium)
                                                                if (ent->idx == slot) {
                                                                    ent->v = val;
                                                                    entries = (Ent*)ctx->partitions;
                                                                    ent = &entries[entIdx];
                                                                }
                                                                ++entIdx;
                                                                *(unsigned char*)&ctx->visiblePartitions |= ent->v;
                                                            } while (entIdx < (unsigned)ctx->numPartitions);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    idx += 2;
                                } while (idx < hold->count);
                            }
                        } else {
                            Struct_14038bf90_owner* owner = (Struct_14038bf90_owner*)(char*)holder->AsGeometry();  // src: GUESS (low)
                            if (owner) {
                                void* subObj = owner->skinInstance;  // src: GUESS (low)
                                if (subObj) {
                                    BSDismemberSkinInstance* ctx = (BSDismemberSkinInstance*)KindOf(subObj);  // src: GUESS (low)
                                    if (ctx) BSDismemberSkinInstance_UpdateDismemberPartion(ctx, slot, val);
                                }
                            }
                        }
                        first = 0;
                    }
                    node = node->parent;
                } while (node);
            }
        }
        ++slotPtr;
        ++slot;
    } while (slot < 6);
    return (unsigned char)(size_t)ret;
}

// sub_14038b7f0  name: BGSBodyPartData::UpdateDismemberPartitionValues_Off  // src: GUESS (confidence: medium) (UpdateDismemberPartitionValues with false as its last argument)
// sub_14038b7f0 -- forwards 5 args to sub_14038bf90, passing a false byte as the 6th.
void BGSBodyPartData::UpdateDismemberPartitionValues_Off(NiNode* b, NiAVObject* c, void* d__p, NiAVObject* e) {
    SKD_FN(14038b7f0);
    Opaque_14038b7f0_d* d = (Opaque_14038b7f0_d*)d__p;
    this->UpdateDismemberPartitionValues(b, c, (int)d, e, false);
}

// sub_14038b820  name: BGSBodyPartData::UpdateDismemberPartitionValues_On  // src: GUESS (confidence: medium) (UpdateDismemberPartitionValues with true as its last argument)
// Thin wrapper: calls sub_14038bf90 with val=1 (holder passed as 5th stack arg).
unsigned char BGSBodyPartData::UpdateDismemberPartitionValues_On(NiNode* target, NiAVObject* root, int skip, NiAVObject* holder) {
    SKD_FN(14038b820);
    return this->UpdateDismemberPartitionValues(target, root, skip, holder, 1);
}

// sub_14038bdb0  name: BGSBodyPartData::GenerateDefaultBodyPartData  // src: LE_MAP (?GenerateDefaultBodyPartData@BGSBodyPartData@@SAXXZ, matched by unique string "DefaultBodyPartData")
// sub_14038bdb0: lazy-create DefaultBodyPartData (0x1d) and PlayerBodyPartData (0x1c) singletons.
// static
BGSBodyPartData* BGSBodyPartData::GenerateDefaultBodyPartData() {
    SKD_FN(14038bdb0);
    TESForm* defaultForm = TESForm_GetFormByNumericID(0x1d);  // src: GUESS (medium) form for key 0x1d
    BGSBodyPartData_pDefaultBodyPartData = RTDynamicCast_a97da(defaultForm, 0, TESForm_TypeDescriptor, BGSBodyPartData_TypeDescriptor, 0);
    if (!BGSBodyPartData_pDefaultBodyPartData) {
        // one-time init of the allocator before first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSBodyPartData* mem = (BGSBodyPartData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) raw 0x88-byte allocation
        BGSBodyPartData* defaultBodyPart;  // src: GUESS (medium) newly constructed DefaultBodyPartData
        if (mem)
            defaultBodyPart = mem->Construct();
        else
            defaultBodyPart = 0;
        BGSBodyPartData_pDefaultBodyPartData = defaultBodyPart;
        defaultBodyPart->SetFormID(0x1d, true);
        ((TESForm*)BGSBodyPartData_pDefaultBodyPartData)->SetFormEditorID(str_DefaultBodyPartData);
        g_pTESDataHandler->AddFormToDataHandler((BGSExplosion*)BGSBodyPartData_pDefaultBodyPartData);
        ((TESForm*)BGSBodyPartData_pDefaultBodyPartData)->SetAltered(0);
    }
    TESForm* playerForm = TESForm_GetFormByNumericID(0x1c);  // src: GUESS (medium) form for key 0x1c
    void* playerBodyPart = RTDynamicCast_a97da(playerForm, 0, TESForm_TypeDescriptor, BGSBodyPartData_TypeDescriptor, 0);  // src: GUESS (low)
    BGSBodyPartData_pPlayerBodyPartData = playerBodyPart;
    if (!playerBodyPart) {
        // one-time init of the allocator before first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BGSBodyPartData* mem = (BGSBodyPartData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) raw 0x88-byte allocation
        BGSBodyPartData* newPlayerBodyPart;  // src: GUESS (medium) newly constructed PlayerBodyPartData
        if (mem)
            newPlayerBodyPart = mem->Construct();
        else
            newPlayerBodyPart = 0;
        BGSBodyPartData_pPlayerBodyPartData = newPlayerBodyPart;
        newPlayerBodyPart->SetFormID(0x1c, true);
        ((TESForm*)BGSBodyPartData_pPlayerBodyPartData)->SetFormEditorID(str_PlayerBodyPartData);
        g_pTESDataHandler->AddFormToDataHandler((BGSExplosion*)BGSBodyPartData_pPlayerBodyPartData);
        playerBodyPart = ((void* (*)(void*, void*))(*(const TESForm_vtbl**)BGSBodyPartData_pPlayerBodyPartData)->SetAltered)(BGSBodyPartData_pPlayerBodyPartData, 0);
        BGSBodyPartData_pPlayerBodyPartData = 0;
    }
    return (BGSBodyPartData*)playerBodyPart;
}

// sub_14038b740  name: BGSBodyPartData::GetBodyPart  // src: FO4_PDB (order: between 14038b5d0 and 14038bd70; position, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 43)
// Linear search over 6 pointer slots at +0x50 matching signed byte at +0x7F.
void* BGSBodyPartData::GetBodyPart_14038b740(int key) {
    SKD_FN(14038b740);
    s64 idx = 0;
    char** p = (char**)&this->parts[0];
    do {
        char* elem = *p;
        if (elem && (int)(signed char)elem[0x7F] == key)
            return elem;
        ++idx;
        ++p;
    } while (idx < 6);
    return 0;
}
