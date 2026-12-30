// name: MagicMenuAddActiveEffectVisitor::AddEnchantedItems  // src: GUESS (confidence: low) (goes over the collected effects and fills the names and descriptions of the entries that enchanted items give)
// sub_140957720: populates enchanted item card descriptions, effects, and names across UI entries
#include "types/MemoryManager.h"
#include "types/MagicMenuAddActiveEffectVisitor.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140957720_entryObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140957720_entryObj {
    unsigned char _pad_0[0x8];
    char* buffer;                        // 08  src: GUESS (medium)
    unsigned short nameLength;               // 10  src: GUESS (medium)
    unsigned short nameCapacity;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* objectInterface;                        // 20  src: GUESS (medium)
    unsigned int valueType;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    char* objectValue;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140957720_entryObj) == 0x38, "Struct_140957720_entryObj layout");
}

namespace {
// Struct_140957720_itemData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140957720_itemData {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
};
static_assert(sizeof(Struct_140957720_itemData) == 0x60, "Struct_140957720_itemData layout");
}

namespace {
// Struct_140957720_matchedVal: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140957720_matchedVal {
    unsigned char _pad_0[0x8];
    void* effectStr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* objectInterface;                        // 20  src: GUESS (medium)
    unsigned int valueType;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* objectValue;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140957720_matchedVal) == 0x38, "Struct_140957720_matchedVal layout");
}

struct VObj;

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" char* ItemChange_GetDisplayFullName(void** self);  // 140229670
extern "C" void** TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryChanges_VisitInventory(void** self, void* visitor);  // 1402372c0
extern "C" long long BSTHashMap_unsigned_int_ItemChange_dtor(char* self);  // 140955810
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

extern "C" char vtbl_14197a8c8[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1420bb250[];
extern "C" char* DAT_143230778;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    void* val;

    __forceinline GFxVal() : p0(nullptr), type(0), val(nullptr) {}
    __forceinline GFxVal(const char* s) : p0(nullptr), type(4), val((void*)s) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
        }
    }
    __forceinline void Clear() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)val);
            p0 = nullptr;
        }
        type = 0;
    }
    __forceinline void SetString(const char* s) {
        Clear();
        type = 4;
        val = (void*)s;
    }
};

struct TableEntry32 {
    uint64_t key;
    uint64_t val;
    uint64_t val2;
    TableEntry32* next;
};

struct TableEntry24 {
    unsigned int key;
    unsigned int pad;
    void** val;
    TableEntry24* next;
};

struct Visitor {
    void* vftable;
    uint64_t unk8;
    uint32_t pad10;
    uint32_t cap;
    uint32_t unk18;
    uint32_t pad1C;
    TableEntry24* sentinel;
    uint64_t unk28;
    TableEntry24* entries;

    __forceinline Visitor()
        : vftable(vtbl_14197a8c8),
          cap(0),
          unk18(0),
          pad1C(0),
          sentinel((TableEntry24*)DAT_1420bb250),
          entries(nullptr) {}

    __forceinline ~Visitor() {
        BSTHashMap_unsigned_int_ItemChange_dtor((char*)&pad10);
    }
};

}  // namespace

extern "C" void sub_140957720(MagicMenuAddActiveEffectVisitor* visitorState /* src: GUESS (low) */) {
    MagicMenuAddActiveEffectVisitor* self = visitorState;
    TableEntry32* it = nullptr;
    TableEntry32* end = nullptr;
    TableEntry32* table = (TableEntry32*)visitorState->effectsByCard.entries;
    if (table) {
        end = table + visitorState->effectsByCard.capacity;
        bool found = false;
        it = table;
        while (it < end) {
            if (it->next) {
                found = true;
            } else {
                ++it;
            }
            if (found)
                break;
        }
    }

    Struct_140957720_matchedVal* matchedVal = nullptr;
    uint64_t curKey = 0;

    while (true) {
        TableEntry32* curTable = (TableEntry32*)self->effectsByCard.entries;
        TableEntry32* curEnd = curTable ? (curTable + self->effectsByCard.capacity) : nullptr;
        if (it == curEnd)
            break;

        Struct_140957720_entryObj* entryObj = nullptr;
        if (it) {
            entryObj = (Struct_140957720_entryObj*)it->key;
            curKey = it->val;
        }

        unsigned int hash = 0;
        BSCRC32_CRC_8Bytes(&hash, curKey);
        TableEntry32* mapEntries = (TableEntry32*)self->cardsBySpellEntries;
        bool hasMatch = false;
        if (mapEntries) {
            TableEntry32* slot = &mapEntries[hash & (self->cardsBySpellCapacity - 1)];
            if (slot->next != nullptr) {
                while (true) {
                    if (slot->key == curKey) {
                        matchedVal = (Struct_140957720_matchedVal*)slot->val;
                        hasMatch = true;
                        break;
                    }
                    slot = slot->next;
                    if (slot == (TableEntry32*)self->cardsBySpellSentinel)
                        break;
                }
            }
        }

        if (hasMatch) {
            GFxVal negEffect;
            const char* srcStr = (const char*)matchedVal->effectStr;
            if (!srcStr)
                srcStr = str_Empty_19;

            uint64_t len = 0;
            if (srcStr) {
                len = -1;
                do {
                    ++len;
                } while (srcStr[len] != 0);
            }

            unsigned int reqSize = (unsigned int)len + 1;
            char* oldBuf = entryObj->buffer;
            unsigned int curCap = entryObj->nameCapacity;
            char* dstBuf = oldBuf;

            if (reqSize > curCap) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* newBuf = (char*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, reqSize, 0, false);
                entryObj->buffer = newBuf;
                unsigned int allocCap = newBuf ? reqSize : 0;
                uint16_t capped = (allocCap <= 0xFFFF) ? (uint16_t)allocCap : 0xFFFF;
                entryObj->nameCapacity = capped;
                curCap = capped;
                if (capped < reqSize)
                    reqSize = capped;
                dstBuf = entryObj->buffer;
            }

            unsigned int copyLen = reqSize - 1;
            if (reqSize > (unsigned int)len)
                copyLen = len;

            if (dstBuf) {
                if (srcStr) {
                    if ((uint16_t)curCap >= 1) {
                        if (dstBuf > srcStr && dstBuf <= srcStr + copyLen) {
                            crt_memmove_s_0c1d0(dstBuf, (uint16_t)curCap, srcStr, copyLen);
                        } else if (dstBuf != srcStr) {
                            crt_memcpy_s_0c240(dstBuf, (uint16_t)curCap, srcStr, copyLen);
                        }
                        (entryObj->buffer)[copyLen] = 0;
                        entryObj->nameLength = (copyLen <= 0xFFFF) ? (uint16_t)copyLen : 0xFFFF;
                    } else {
                        entryObj->nameLength = 0;
                    }
                } else if (reqSize) {
                    *dstBuf = 0;
                    entryObj->nameLength = 0;
                } else {
                    entryObj->buffer = nullptr;
                    *(uint32_t*)&entryObj->nameLength = 0;
                }

                if (oldBuf != entryObj->buffer && oldBuf) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(oldBuf, false);
                }
            }

            const char* effectStr = (const char*)matchedVal->effectStr;
            if (!effectStr)
                effectStr = str_Empty_19;

            {
                GFxVal strEffectsVal(effectStr);
                GFxValue_ObjectInterface_SetMember(
                    (void**)entryObj->objectInterface,
                    entryObj->objectValue,
                    "strEffects",
                    &strEffectsVal,
                    (entryObj->valueType & 0x8F) == 8);
            }

            GFxValue_ObjectInterface_GetMember(
                (void**)matchedVal->objectInterface,
                (VObj*)matchedVal->objectValue,
                "negativeEffect",
                (char*)&negEffect,
                (matchedVal->valueType & 0x8F) == 8);

            GFxValue_ObjectInterface_SetMember(
                (void**)entryObj->objectInterface,
                entryObj->objectValue,
                "negativeEffect",
                &negEffect,
                (entryObj->valueType & 0x8F) == 8);
        }

        do {
            ++it;
        } while (it < end && !it->next);
    }

    void** container = TESObjectREFR_GetInventoryChanges(g_pPlayer);
    Visitor visitor;
    InventoryChanges_VisitInventory(container, &visitor);

    TableEntry32* it2 = nullptr;
    TableEntry32* end2 = nullptr;
    TableEntry32* table2 = (TableEntry32*)self->effectsByCard.entries;
    if (table2) {
        end2 = table2 + self->effectsByCard.capacity;
        bool found = false;
        it2 = table2;
        while (it2 < end2) {
            if (it2->next) {
                found = true;
            } else {
                ++it2;
            }
            if (found)
                break;
        }
    }

    Struct_140957720_itemData* itemData = (Struct_140957720_itemData*)self;
    MagicMenuAddActiveEffectVisitor* formData = self;

    while (true) {
        TableEntry32* curTable = (TableEntry32*)self->effectsByCard.entries;
        TableEntry32* curEnd = curTable ? (curTable + self->effectsByCard.capacity) : nullptr;
        if (it2 == curEnd)
            break;

        Struct_140957720_entryObj* entryObj = nullptr;
        if (it2) {
            entryObj = (Struct_140957720_entryObj*)it2->key;
            formData = (MagicMenuAddActiveEffectVisitor*)it2->val;
            itemData = (Struct_140957720_itemData*)it2->val2;
        }

        if (itemData->unk58 != 0) {
            unsigned int formId = formData->effectDescription.pad0C;
            unsigned int hash = 0;
            BSCRC32_CRC_4Bytes(&hash, formId);
            bool foundInVisitor = false;
            void** foundEntry = nullptr;

            if (visitor.entries) {
                TableEntry24* slot = &visitor.entries[hash & (visitor.cap - 1)];
                if (slot->next != nullptr) {
                    while (slot->key != formId) {
                        slot = slot->next;
                        if (slot == visitor.sentinel)
                            goto after_lookup;
                    }
                    foundEntry = slot->val;
                    foundInVisitor = true;
                }
            }
        after_lookup:
            if (foundInVisitor) {
                GFxVal cardNameVal;
                char* name = ItemChange_GetDisplayFullName(foundEntry);
                cardNameVal.SetString(name);
                GFxValue_ObjectInterface_SetMember(
                    (void**)entryObj->objectInterface,
                    entryObj->objectValue,
                    "cardName",
                    &cardNameVal,
                    (entryObj->valueType & 0x8F) == 8);
            }
        }

        do {
            ++it2;
        } while (it2 < end2 && !it2->next);
    }
}
