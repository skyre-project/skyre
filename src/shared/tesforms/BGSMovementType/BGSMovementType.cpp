// BGSMovementType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMovementType.h
#include "types/Struct_1403932c0.h"
#include "types/TESForm.h"
#include "types/BGSMovementType.h"
#include "scatter_table_erase.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESFile.h"
#include "form_create_load_scrap_sized_delete.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140393250_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140393250_this {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x20];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140393250_this) == 0x58, "Struct_140393250_this layout");
}

// Opaque_140393410_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140393410_v2;

// Opaque_1403934a0_edidData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403934a0_edidData;
extern "C" char DAT_1418563e0[];
extern "C" void* DAT_14209a2b0;
extern "C" unsigned int DAT_14209a294;
extern "C" int DAT_14209a298;
extern "C" void* DAT_14209a2a0;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
// read float array
namespace {
typedef void (*VFn)(void*, void*);
}
extern "C" char DAT_14209a290[];
extern "C" char BSTScatterTable_BSFixedString_8_byte_value_insert_or_assign_93980(char* map, unsigned long long* key, unsigned long long* val, void* unused);  // 140393980
namespace {
struct TagScope_140393700 {
    unsigned old;
    TagScope_140393700(unsigned t) : old(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_140393700() { core1_tlsAllocTag = old; }
};
}

// sub_140393250  name: BGSMovementType::BGSMovementType  // src: LE_MAP (??0BGSMovementType@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140393250: BGSMovementType-style ctor (base ctor, vptr, zeroed members, FLT_MAX triple, byte 0x7f at +0x1a)
long long* BGSMovementType::Construct() {
    SKD_FN(140393250);
    unsigned long long* slot;  // src: GUESS (low) walks the zeroed qwords after +0x28
    s64 remaining;  // src: GUESS (medium) qword count (5)
    this->TESForm::Construct();
    *(void**)this = BGSMovementType_vftable;
    this->movementTypeData.typeName.data = nullptr;  // movementTypeData starts at 0x20
    slot = &((Struct_140393250_this*)this)->unk28;
    remaining = 5;
    do {
        *slot++ = 0;
        --remaining;
    } while (remaining);
    ((Struct_140393250_this*)this)->unk50 = 0;
    *(unsigned int*)&this->movementTypeData.directional = 0x7F7FFFFF;  // FLT_MAX triple inside movementTypeData
    *(unsigned int*)&this->movementTypeData.movementSpeed = 0x7F7FFFFF;
    *(unsigned int*)&this->movementTypeData.rotationSpeed = 0x7F7FFFFF;
    this->formType = 0x7F;
    return (long long*)this;
}

// sub_1403932c0  name: BGSMovementType::~BGSMovementType  // src: GUESS (confidence: high) (stores vtable into self, unlinks self[4] key from global hash table, then calls base cleanup and ret)
// sub_1403932c0: BGSMovementType teardown; unlink key from global hash table, then base cleanup.
void** BGSMovementType::Destruct() {
    SKD_FN(1403932c0);
    unsigned hashValue;  // src: GUESS (medium)
    Struct_1403932c0* node;  // src: GUESS (medium)
    Struct_1403932c0* prev;  // src: GUESS (medium)
    Struct_1403932c0* next;  // src: GUESS (medium)
    char* sentinel;  // src: GUESS (medium)
    char* table;  // src: GUESS (medium)
    unsigned long long bucket;  // src: GUESS (medium)

    *((void**)this) = BGSMovementType_vftable;
    BSCRC32_CRC_8Bytes(&hashValue, (unsigned long long)((void**)this)[4]);
    table = (char*)g_BGSMovementType_ptr_2;
    if (!table)
        goto label16;
    bucket = (unsigned long long)(g_BGSMovementType_int - 1) & (unsigned long long)hashValue;
    node = (Struct_1403932c0*)(table + bucket * 0x18);
    if (!node->unk10)
        goto label16;
    prev = 0;
    sentinel = (char*)g_BGSMovementType_ptr;
    // walk the bucket chain looking for the key in this[4]
    while (node->unk00 != ((void**)this)[4]) {
        prev = node;
        node = node->unk10;
        if ((char*)node == sentinel)
            goto label16;
    }
    next = node->unk10;
    if ((char*)next == sentinel) {
        // matched node is last in chain: unlink it from prev
        if (prev)
            *(char**)&prev->unk10 = sentinel;
        node->unk10 = 0;
        BSFixedString_Release(node);
    } else {
        // matched node has a successor: pull the successor's contents into this node
        node->unk10 = 0;
        BSFixedString_Release(node);
        if (next) {
            _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
            node->unk10 = next->unk10;
        } else {
            node->unk00 = 0;
            node->unk08 = 0;
            node->unk10 = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->unk10 = 0;
    }
    g_BGSMovementType_count++;
label16:
    TESForm_ClearData(this);
    BSFixedString_Release((void**)this + 4);
    return (void**)this->TESForm::Destruct();
}

// sub_140393410  name: BGSMovementType::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// Sets the default movement speeds: 100 units a second when walking and 500 when running, in each direction, and half
// a turn a second for turning.
void BGSMovementType::InitializeData() {
    SKD_FN(140393410);
    struct DirectionSpeed {
        float walk;
        float run;
    };
    struct Speeds {  // Movement::TypeData after its name
        DirectionSpeed directions[4];   // 08  left, right, forward, back
        float rotation[3];              // 28  walking in place, running in place, moving
    };
    static_assert(sizeof(Speeds) == sizeof(movementTypeData.defaultData), "Speeds layout");
    const float kWalkSpeed = 100.0f;
    const float kRunSpeed = 500.0f;
    const float kTurnSpeed = 3.14159274f;

    char* noName;
    BSFixedString_MoveAssign((char*)&movementTypeData.typeName, (char*)BSFixedString_ctor_b0f90(&noName, 0));
    BSFixedString_Release(&noName);

    Speeds* speeds = (Speeds*)movementTypeData.defaultData;
    for (DirectionSpeed& direction : speeds->directions) {
        direction.walk = kWalkSpeed;
        direction.run = kRunSpeed;
    }
    for (float& rotation : speeds->rotation)
        rotation = kTurnSpeed;
}

// sub_1403934a0  name: BGSMovementType::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403934a0 -- BGSMovementType::Load (form vtbl[6]): subrecords OBND, VMAD, SPED (float speed
// table at +0x28: 11 entries for plugin versions > 0x1B, else 10 with the 11th copied from the 10th),
// EDID, INAM (3 floats at +0x54, byte-swapped around the read for big-endian files) and MNAM (name
// string -> BSFixedString at +0x20).  Allocation tag 0x65 for the whole load.
bool BGSMovementType::Load(TESFile* mod) {
    SKD_FN(1403934a0);
    TagScope outer(0x65);  // src: GUESS (medium) (allocation tag for the whole load)
    TESForm_LoadForm(this, mod);
    int subrecordTag = mod->GetCurrentSubRecordType();  // src: GUESS (high) (current subrecord tag)
    if (subrecordTag != 0) {
        do {
            if (subrecordTag <= 0x444e424f) {
                switch (subrecordTag) {
                case 0x44494445: {  // 'EDID'
                    TagScope scope(0x65);
                    ScrapBuf scrapBuf(mod->actualChunkSize, 8);  // src: GUESS (medium) (scratch buffer sized to chunk)
                    Opaque_1403934a0_edidData* edidData = (Opaque_1403934a0_edidData*)scrapBuf.p;  // src: GUESS (medium) (EDID string bytes)
                    mod->ReadData(edidData, 0x200);
                    this->SetFormEditorID((const char*)edidData);
                    break;
                }
                case 0x44455053:  // 'SPED'
                    if (mod) {
                        unsigned* speedTable = ((unsigned*)this) + 0xa;  // src: GUESS (medium) (float table at +0x28)
                        if (mod->currentform.formVersion > 0x1b) {
                            mod->ReadUInt32Array(speedTable, 0xb);
                        } else {
                            mod->ReadUInt32Array(speedTable, 0xa);
                            ((unsigned*)this)[0x14] = ((unsigned*)this)[0x13];  // old plugins: 11th entry copies the 10th
                        }
                    }
                    break;
                case 0x44414d56:  // 'VMAD'
                    this->LoadVMData(mod);
                    break;
                case 0x444e424f:  // 'OBND'
                    this->LoadObjectBound(mod);
                    break;
                }
            } else {
                int delta = subrecordTag - 0x4d414e49;  // src: GUESS (high) (tag offset from 'INAM')
                if (delta != 0) {
                    if (delta == 4) {  // 'MNAM'
                        char nameBuf[0x104];  // src: GUESS (medium) (MNAM name string)
                        mod->ReadData(nameBuf, 0x104);
                        FsTmp nameTmp(nameBuf);  // src: GUESS (medium) (temporary string wrapper)
                        BSFixedString_MoveAssign((char*)&((BGSMovementType*)((unsigned*)this))->movementTypeData.typeName.data, (char*)&nameTmp.h);
                    }
                } else {  // 'INAM'
                    if (mod->isBigEndian && mod->actualChunkSize < 0xc) {
                        *(unsigned*)&this->movementTypeData.directional = _byteswap_ulong(*(unsigned*)&this->movementTypeData.directional);
                        *(unsigned*)&this->movementTypeData.movementSpeed = _byteswap_ulong(*(unsigned*)&this->movementTypeData.movementSpeed);
                        *(unsigned*)&this->movementTypeData.rotationSpeed = _byteswap_ulong(*(unsigned*)&this->movementTypeData.rotationSpeed);
                    }
                    mod->ReadData(&this->movementTypeData.directional, 0xc);
                    if (mod->isBigEndian) {
                        *(unsigned*)&this->movementTypeData.directional = _byteswap_ulong(*(unsigned*)&this->movementTypeData.directional);
                        *(unsigned*)&this->movementTypeData.movementSpeed = _byteswap_ulong(*(unsigned*)&this->movementTypeData.movementSpeed);
                        *(unsigned*)&this->movementTypeData.rotationSpeed = _byteswap_ulong(*(unsigned*)&this->movementTypeData.rotationSpeed);
                    }
                }
            }
            if (!mod->NextChunk()) break;
            subrecordTag = mod->GetCurrentSubRecordType();
        } while (subrecordTag != 0);
    }
    return true;
}

// sub_140393700  name: BGSMovementType::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140393700: with the thread alloc tag set to 0x65, if bit 3 of the flags at +0x10 is clear register the object
// (key = u64 at +0x20, value = this) in the global map DAT_14209a290 via sub_140393980, then sub_1401e60b0(this, 1).
// Returns flags>>3 when already registered, else the sub_1401e60b0 result (callers ignore it).
unsigned BGSMovementType::InitItemImpl_140393700() {
    SKD_FN(140393700);
    TagScope_140393700 ts(0x65);  // src: GUESS (low)
    unsigned result = this->formFlags >> 3;  // src: GUESS (medium)
    if (!(result & 1)) {
        BGSMovementType* mapValue = this;  // src: GUESS (medium)
        unsigned long long unusedSlot;  // src: GUESS (low)
        BSTScatterTable_BSFixedString_8_byte_value_insert_or_assign_93980(BGSMovementType_MovementTypeMap, (unsigned long long*)&this->movementTypeData, (unsigned long long*)&mapValue, &unusedSlot);
        result = ((unsigned (*)(char* self, char flag))TESForm_SetInitialized)((char*)this, 1);
    }
    return result;
}

// sub_140393c20  name: BGSMovementType::~BGSMovementType  // src: COMMONLIB (vtable slot 0x0: ~BGSMovementType() override)
// Takes the movement type out of the map from type names to movement types, and destroys the form.
void* BGSMovementType::DeletingDtor(unsigned int freeMemory) {
    SKD_FN(140393c20);
    *(char**)this = BGSMovementType_vftable;
    clib::BSFixedString& typeName = this->movementTypeData.typeName;
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)typeName.data);
    typedef scatter::Entry<clib::BSFixedString, BGSMovementType*> Entry;
    scatter::Erase<Entry>((clib::BSTScatterTableBody*)BGSMovementType_MovementTypeMap, hash,
                          [&](const Entry& entry) { return entry.key.data == typeName.data; },
                          [](Entry& entry) { BSFixedString_Release(&entry.key); });
    TESForm_ClearData(this);
    BSFixedString_Release(&typeName);
    this->TESForm::Destruct();  // TESForm::~TESForm
    if (freeMemory & 1)
        operator_delete_sized(this, sizeof(BGSMovementType));
    return this;
}
