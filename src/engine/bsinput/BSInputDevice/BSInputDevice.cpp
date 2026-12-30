// BSInputDevice: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInputDevice.h
#include "types/NiBinaryStream.h"
#include "types/BSInputDevice.h"
#include <windows.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/BSKeyboardDevice.h"
#include "global_names.h"  // global names
#include "module_tls.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_140d6eeb0_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d6eeb0_unk10_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140d6f410_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6f410_slot {
    unsigned char _pad_0[0x8];
    float accum;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d6f410_slot) == 0x10, "Struct_140d6f410_slot layout");
}

namespace {
// Struct_140d6ee20_node_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d6ee20_node::unk08; class not known)
struct Struct_140d6ee20_node_unk08 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140d6ee20_node_unk08) == 0x10, "Struct_140d6ee20_node_unk08 layout");
}

namespace {
// Struct_140d6ee20_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6ee20_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_140d6ee20_node_unk08* buttonName;  // 08  src: GUESS (medium)
    void* next;                         // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6ee20_node) == 0x18, "Struct_140d6ee20_node layout");
}

namespace {
// Struct_140d6eeb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6eeb0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappingKey;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6eeb0_node) == 0x18, "Struct_140d6eeb0_node layout");
}
extern "C" char DAT_141a24190[];
extern "C" char DAT_141a24140[];
extern "C" void BSInputDevice_FreeEntryTable(void* self) throw(...);  // 14020eb30
extern "C" void BSTHashMap_dtor_fbf10(void* self) throw(...);  // 140cfbf10
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSResourceNiBinaryStream_ctor_011e0(void* self, void* path, bool a3, void* a4);  // 140f011e0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* self);  // 140f014c0
extern "C" void sub_140d6f0e0(void* a1, void* buf, unsigned int idx);
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" int BSResourceNiBinaryStream_GetLine(void* self, void* buf, unsigned int n, int delim);  // 140f01720
// BSResourceNiBinaryStream::ReadLine
namespace {
struct ParseGuard {
    long long* p;
    ~ParseGuard() { BSResourceNiBinaryStream_dtor_014c0(p); }
};
}
extern "C" void BSInputDevice_AddButtonEvent(void* ctx, unsigned a, unsigned b, float c, float d);  // 140cfb340
extern "C" void* DAT_14325a7d8;
namespace {
// Struct_140d6f0e0_outRec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6f0e0_outRec_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6f0e0_outRec_2) == 0x10, "Struct_140d6f0e0_outRec_2 layout");
}
// Opaque_140d6f0e0_firstTok: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6f0e0_firstTok;
// Opaque_140d6f0e0_recordCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6f0e0_recordCopy;
// Opaque_140d6f0e0_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6f0e0_tlsBlock;
// Opaque_140d6f0e0_uintTok: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6f0e0_uintTok;
namespace {
// Struct_140d6f0e0_outRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6f0e0_outRec {
    void* name;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140d6f0e0_outRec) == 0x10, "Struct_140d6f0e0_outRec layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14197bae8[];
extern "C" char DAT_141b58908[];
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long size, const char* src);
extern "C" __declspec(dllimport) char* strtok_s(char* str, const char* delim, char** ctx);
extern "C" char BSTHashMap_Insert_0e3d0(void* map, void* key, void* value);
struct MemoryManager;
extern "C" int sscanf_d6b20(char* Buffer, const char* Format, ...);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char BSScatterTable_Insert_6f630(void*, void*, void*, void*, unsigned int, void*);
// 140d6f630
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out /* src: GUESS (low) */, const char* str /* src: GUESS (low) */);
extern "C" void BSFixedString_Release(void* str);
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);
// 140eb1250
namespace {
struct TagScope {
    char* base;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope(char* b /* src: GUESS (medium) */) : base(b), old(((ModuleTls*)b)->memContext) {
        ((ModuleTls*)b)->memContext = 0x59;
    }
    ~TagScope() { ((ModuleTls*)base)->memContext = old; }
};
}

// sub_140cfbfe0  name: BSInputDevice::~BSInputDevice  // src: EXE (RTTI BSInputDevice; destructor stores vtbl_141a24190)
// BSInputDevice::~BSInputDevice (sub_140cfbfe0): vptr swaps, base/member dtor calls.
void** BSInputDevice::Destruct() {
    SKD_FN(140cfbfe0);
    try {
        // install the BSInputDevice vtable before tearing down members
        *(char**)this = BSInputDevice_vftable;
        this->ClearButtonMaps();
        BSInputDevice_FreeEntryTable((char*)SCATTER_BODY(&this->buttonNameIDMap));
        BSTHashMap_dtor_fbf10((char*)SCATTER_BODY(&this->deviceButtons));
        // reset to the base vtable
        *(char**)this = BSIInputDevice_vftable;
    } catch (...) {
        throw;
    }
    return (void**)BSIInputDevice_vftable;
}

// sub_140cfc0e0  name: BSInputDevice::~BSInputDevice  // src: COMMONLIB (vtable slot 0x0: ~BSInputDevice() override)
// sub_140cfc0e0: BSIInputDevice-derived dtor (base/member teardown, vptr reset, optional sized free)
#include "call_noexcept.h"

BSInputDevice* BSInputDevice::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140cfc0e0);
    // vptr reset to the BSInputDevice vtable before member teardown
    (*(const BSInputDevice_vtbl**)this) = (const BSInputDevice_vtbl*)BSInputDevice_vftable;
    // sub_140d6f320 = BSInputDevice::ClearButtonMaps
    this->ClearButtonMaps();
    // sub_14020eb30 = BSInputDevice::FreeEntryTable (buttonNameIDMap at 0x40)
    CallNoexcept(BSInputDevice_FreeEntryTable, (char*)SCATTER_BODY(&this->buttonNameIDMap));
    // sub_140cfbf10 = BSInputPoolArray::Clear (deviceButtons at 0x10)
    CallNoexcept(BSTHashMap_dtor_fbf10, (char*)SCATTER_BODY(&this->deviceButtons));
    (*(const BSInputDevice_vtbl**)this) = (const BSInputDevice_vtbl*)BSIInputDevice_vftable;
    // bit 0 of the flag requests a sized free of the object
    if ((freeMemory & 1) != 0)
        CallNoexcept(operator_delete_sized, this, 0x70);
    return this;
}

// sub_140d6ee20  name: BSInputDevice::GetButtonNameFromID  // src: COMMONLIB (vtable slot 0x4: bool GetButtonNameFromID(std::int32_t a_id, BSFixedString& a_buttonName) override)
bool BSInputDevice::GetButtonNameFromID(int32_t buttonID__p /* src: GUESS (high) */, void* buttonName__p /* src: GUESS (high) */) {
    SKD_FN(140d6ee20);
    unsigned buttonID = buttonID__p;
    char** buttonName = (char**)buttonName__p;
    unsigned hash;  // src: GUESS (medium) hash output of the key hasher
    BSCRC32_CRC_4Bytes(&hash, buttonID);
    char* entries = (char*)this->deviceButtons.entries;  // src: GUESS (medium) bucket array of deviceButtons
    if (!entries)
        return 0;
    // Chained buckets: each 0x18-byte node is {key, value, next}; walk until the sentinel.
    unsigned long long bucket = hash & (this->deviceButtons.capacity - 1);  // src: GUESS (medium) bucket index
    Struct_140d6ee20_node* node = &((Struct_140d6ee20_node*)entries)[bucket];  // src: GUESS (medium) first node in bucket
    if (!node->next)
        return 0;
    while (node->key != buttonID) {
        node = (Struct_140d6ee20_node*)node->next;
        if ((char*)node == (char*)this->deviceButtons.sentinel)
            return 0;
    }
    BSFixedString_assign_b11e0(buttonName, (char**)node->buttonName);
    return 1;
}

// sub_140d6eeb0  name: BSInputDevice::GetMappingKey  // src: COMMONLIB (vtable slot 0x5: std::uint32_t GetMappingKey(BSFixedString a_mapping) override)
unsigned int BSInputDevice::GetMappingKey(unsigned long long* arButtonName /* name src: FO4_PDB */) {
    SKD_FN(140d6eeb0);
    unsigned int hash;  // src: GUESS (medium)  // CRC32 of the key, used as bucket seed
    unsigned int notFound = 0xFFFFFFFF;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, *arButtonName);  // CRC32Calculator::SizeOf64 (hashes the key)
    char* buckets = (char*)this->buttonNameIDMap.entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long idx = hash & (unsigned long long)(this->buttonNameIDMap.capacity - 1);  // src: GUESS (medium)
        Struct_140d6eeb0_node* node = (Struct_140d6eeb0_node*)&((Struct_140d6eeb0_unk10_el*)buckets)[(idx * 3)];  // src: GUESS (medium)  // 24-byte bucket entries
        if (node->next) {
            unsigned long long key = *arButtonName;  // src: GUESS (medium)
            while (node->key != key) {
                node = (Struct_140d6eeb0_node*)node->next;
                if ((char*)node == (char*)this->buttonNameIDMap.sentinel)
                    return 0xFFFFFFFF;
            }
            return node->mappingKey;
        }
    }
    return notFound;  // src: GUESS (low)
}

// sub_140d6ef40  name: BSInputDevice::GetKeyCodeFromID  // src: COMMONLIB (vtable slot 0x6: bool GetKeyCodeFromID(std::int32_t a_id, std::uint32_t& a_keyCode) override)
// sub_140d6ef40: hashed-table lookup (key -> *out = node->+0xC), returns found flag
bool BSInputDevice::GetKeyCodeFromID(int32_t key__p /* src: GUESS (high) */, void* out__p /* src: GUESS (high) */) {
    SKD_FN(140d6ef40);
    unsigned key = key__p;
    unsigned* out = (unsigned*)out__p;
    unsigned h;  // src: GUESS (medium) (hash of key)
    BSCRC32_CRC_4Bytes(&h, key);
    char* t = (char*)this->deviceButtons.entries;  // src: GUESS (medium) (bucket array base)
    if (!t)
        return 0;
    unsigned long long idx = (unsigned long long)(this->deviceButtons.capacity - 1) & (unsigned long long)h;  // src: GUESS (medium) (bucket index)
    Struct_140d6ee20_node* e = &((Struct_140d6ee20_node*)t)[idx];  // src: GUESS (medium) (current bucket node)
    if (!e->next)
        return 0;
    while (e->key != key) {
        e = (Struct_140d6ee20_node*)e->next;
        if ((char*)e == (char*)this->deviceButtons.sentinel)
            return 0;
    }
    *out = e->buttonName->unk0C;
    return 1;
}

// sub_140d6efd0  name: BSInputDevice::LoadControlsDefinitionFile  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140d6efd0: parse-loop over a stream object (v7), skipping leading '/' comment lines, dispatching lines to sub_140d6f0e0.
unsigned char BSInputDevice::LoadControlsDefinitionFile(char* apFilenameA /* name src: FO4_PDB */) {
    SKD_FN(140d6efd0);
    unsigned char result = 0;  // src: GUESS (medium)
    if (apFilenameA) {
        long long stream[7];  // src: GUESS (medium) binary stream object
        unsigned char lineBuf[1024];  // src: GUESS (medium) one text line
        BSResourceNiBinaryStream_ctor_011e0(stream, apFilenameA, 0, 0);
        ParseGuard g{stream};
        if (((NiBinaryStream*)stream)->good()) {
            crt_memset(lineBuf, 0, 0x400);
            unsigned int lineNo = 1;  // src: GUESS (medium) 1-based line index
            this->ClearButtonMaps();
            if (BSResourceNiBinaryStream_GetLine(stream, lineBuf, 0x400, 10)) {
                u64 skipMask = 0x100002600ULL;  // src: GUESS (medium) whitespace chars to skip
                // Skip '//' comment lines and blank lines before dispatching.
                while (lineBuf[0] == 0x2F) {
                    if (lineBuf[1] != 0x2F)
                        goto LABEL_10;
                LABEL_11:
                    ++lineNo;
                    if (!BSResourceNiBinaryStream_GetLine(stream, lineBuf, 0x400, 10))
                        goto LABEL_12;
                }
                if (lineBuf[0] <= 0x20u && ((skipMask >> lineBuf[0]) & 1))
                    goto LABEL_11;
            LABEL_10:
                sub_140d6f0e0(this, lineBuf, lineNo);
                goto LABEL_11;
            }
        LABEL_12:
            result = 1;
        }
    }
    return result;
}

// sub_140d6f410  name: BSInputDevice::SetButtonState  // src: COMMONLIB (CommonLibSSE-po3)
// Bucket-table lookup by key; accumulates/zeroes a float slot and forwards the result to sub_140cfb340.
void BSInputDevice::SetButtonState(unsigned long long key, float step, bool setMode, bool val) {
    SKD_FN(140d6f410);
    float accum = 0.0f;  // src: GUESS (medium)
    float newState;  // src: GUESS (medium)
    if (setMode) {
        newState = val ? 1.0f : 0.0f;
    } else {
        if (!val)
            return;
        newState = 1.0f;
    }
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* tbl = (char*)this->deviceButtons.entries;
    if (tbl) {
        unsigned long long bucket = hash & (this->deviceButtons.capacity - 1);  // src: GUESS (medium)
        Struct_140d6ee20_node* node = &((Struct_140d6ee20_node*)tbl)[bucket];  // src: GUESS (medium)
        if (node->next) {
            while (node->key != (unsigned)key) {
                node = (Struct_140d6ee20_node*)node->next;
                if ((char*)node == (char*)this->deviceButtons.sentinel)
                    goto done;
            }
            {
                Struct_140d6f410_slot* slot = (Struct_140d6f410_slot*)node->buttonName;  // src: GUESS (low)
                if (setMode) {
                    accum = slot->accum;
                    if (val) {
                        accum = accum + step;
                        slot->accum = accum;
                    } else {
                        *(unsigned int*)&slot->accum = 0;
                    }
                }
            }
        }
    }
done:
    BSInputDevice_AddButtonEvent(BSInputEventQueue_pInstance, this->device, key, newState, accum);
}

// sub_140e12630  name: BSInputDevice::~BSInputDevice  // src: EXE (stores the vtables BSInputDevice -> BSIInputDevice into its object in this order (RTTI))
// BSInputDevice-derived dtor: sets vptrs, runs base dtor and member dtors at +0x48/+0x18.
void** BSInputDevice::Destruct_140e12630() {
    SKD_FN(140e12630);
    BSKeyboardDevice* self /* src: GUESS (high) */ = (BSKeyboardDevice*)this;
    *((void**)self) = BSInputDevice_vftable;
    self->ClearButtonMaps();
    ((void* (*)(void* member))BSInputDevice_FreeEntryTable)(&self->buttonNameIDMap.pad08);
    BSTHashMap_dtor_fbf10(&self->deviceButtons.pad08);
    *((void**)self) = BSIInputDevice_vftable;
    return (void**)BSIInputDevice_vftable;
}

// sub_140d6f0e0  name: BSInputDevice::ParseRecord  // src: GUESS (confidence: low) (strtok record parse, out-record fill)
// Parses a tab/CR-separated record string via strtok_s, fills an out-record and calls helpers; tag-scoped at TLS+0x768.
void BSInputDevice::ParseRecord(const char* recordStr /* src: GUESS (high) */) {
    SKD_FN(140d6f0e0);
    BSKeyboardDevice* self /* src: GUESS (medium) */ = (BSKeyboardDevice*)this;
    Opaque_140d6f0e0_tlsBlock* tlsBlock = (Opaque_140d6f0e0_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tagBase = ((char**)tlsBlock)[g_tls_index];  // src: GUESS (medium)
    TagScope tag(tagBase);
    if (recordStr) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140d6f0e0_outRec* outRec = (Struct_140d6f0e0_outRec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        char** outSlot = (char**)outRec;  // src: GUESS (medium)
        char* ptrSlots[9];  // src: GUESS (low)
        if (outRec) {
            outRec->name = 0;
            outRec->unk08 = 0;
        } else {
            outRec = nullptr;
        }
        ptrSlots[0] = (char*)outRec;
        int parsedHex = 0;  // src: GUESS (medium)
        char* tokenCtx = nullptr;  // src: GUESS (high)
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high)
        do
            ++len;
        while (recordStr[len]);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140d6f0e0_recordCopy* recordCopy = (Opaque_140d6f0e0_recordCopy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, len + 1, 0, 0);  // src: GUESS (medium)
        strcpy_s((char*)recordCopy, len + 1, recordStr);
        Opaque_140d6f0e0_firstTok* firstTok = (Opaque_140d6f0e0_firstTok*)strtok_s((char*)recordCopy, "\t\r", &tokenCtx);  // src: GUESS (medium)
        if (firstTok) {
            char* firstKey = (char*)BSFixedString_ctor_b0f90(&outSlot, (char*)firstTok);  // src: GUESS (low)
            BSFixedString_MoveAssign(outRec, firstKey);
            BSFixedString_Release(&outSlot);
        }
        char* hexTok = strtok_s(nullptr, "\t\r", &tokenCtx);  // src: GUESS (medium)
        if (hexTok)
            sscanf_d6b20(hexTok, "%x", &parsedHex);
        Opaque_140d6f0e0_uintTok* uintTok = (Opaque_140d6f0e0_uintTok*)strtok_s(nullptr, "\t\r", &tokenCtx);  // src: GUESS (medium)
        if (uintTok)
            sscanf_d6b20((char*)uintTok, "%u", (char*)((Struct_140d6f0e0_outRec_2*)outRec)->unk0C);
        BSScatterTable_Insert_6f630(
            (char*)SCATTER_BODY(&self->deviceButtons), &parsedHex, ptrSlots, &outSlot, tag.old, tokenCtx);
        BSTHashMap_Insert_0e3d0((char*)SCATTER_BODY(&self->buttonNameIDMap), outRec, &parsedHex);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(recordCopy, false);
    }
}
