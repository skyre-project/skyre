// TESRegionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionObject.h
#include "types/TESRegionDataManager.h"
#include "types/MemoryManager.h"
#include "types/Struct_140258710.h"
#include <windows.h>
#include "types/TESRegionObject.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <math.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/TESRegionObjectList.h"
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names
#include "types/TESModel.h"

namespace {
// Struct_140257730_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140257730_record {
    unsigned char _pad_0[0x8];
    unsigned char density;                // 08  src: GUESS (medium)
    unsigned char cluster;                // 09  src: GUESS (medium)
    unsigned char minSlopeDegrees;                // 0A  src: GUESS (medium)
    unsigned char maxSlopeDegrees;                // 0B  src: GUESS (medium)
    unsigned short parentRadius;               // 0C  src: GUESS (low)
    unsigned short generateNearRadius;               // 0E  src: GUESS (low)
    unsigned short heightLimit;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x2];
    int heightMode;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140257730_record) == 0x18, "Struct_140257730_record layout");
}

namespace {
// Struct_140257730_parent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140257730_parent {
    unsigned char _pad_0[0x15];
    unsigned char minSlopeDegrees;                // 15  src: GUESS (medium)
    unsigned char maxSlopeDegrees;                // 16  src: GUESS (medium)
};
static_assert(sizeof(Struct_140257730_parent) == 0x17, "Struct_140257730_parent layout");
}

namespace {
// Struct_140257960_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140257960_src {
    unsigned char _pad_0[0x8];
    unsigned int density;                 // 08  src: GUESS (medium)
    unsigned char cluster;                // 0C  src: GUESS (medium)
    unsigned char minSlopeDegrees;                // 0D  src: GUESS (medium)
    unsigned char maxSlopeDegrees;                // 0E  src: GUESS (medium)
    unsigned char objectFlags;                // 0F  src: GUESS (medium)
    unsigned short parentRadius;               // 10  src: GUESS (low)
    unsigned short generateNearRadius;               // 12  src: GUESS (low)
    unsigned int minimumZ;                 // 14  src: GUESS (medium)
    unsigned int maximumZ;                 // 18  src: GUESS (medium)
    unsigned int sinkBase;                 // 1C  src: GUESS (medium)
    unsigned int sinkVariance;                 // 20  src: GUESS (medium)
    unsigned int scaleVariance;                 // 24  src: GUESS (medium)
    unsigned short angleVarianceX;               // 28  src: GUESS (low)
    unsigned short angleVarianceY;               // 2A  src: GUESS (low)
    unsigned short angleVarianceZ;               // 2C  src: GUESS (low)
    unsigned char _pad_2E[0x2];
    unsigned int vertexColor;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140257960_src) == 0x34, "Struct_140257960_src layout");
}

// Opaque_140257960_fileObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140257960_fileObj;

// Opaque_140257960_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140257960_mem;

namespace {
// Struct_140257590_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140257590_link {
    void* childObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140257590_link) == 0x10, "Struct_140257590_link layout");
}
extern "C" char DAT_14180a2e0[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_1431a5414;
extern "C" int DAT_1431a5418;
extern "C" int DAT_1431a541c;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Struct_140258710* TESRegionObjectList_ctor(Struct_140258710* self, bool ownsFlag);
extern "C" void TESRegionObject_ConstrainData(void* p);  // 140258070
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* srcType, void* dstType, int isRef);  // 1415a97da
namespace {
struct Guard {
    ~Guard() {}
};
}
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" char unk_14369a810[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* self, int n);  // 1401e5ae0
extern "C" char DAT_141809f40[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1402573b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402573b0_rec {
    unsigned int formID;                 // 00  src: GUESS (medium)
    unsigned short aiParentIndex;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned int unk08;                 // 08
    char unk0C;                         // 0C
    char unk0D;                         // 0D
    char unk0E;                         // 0E
    char unk0F;                         // 0F
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned short unk2C;               // 2C
    unsigned char _pad_2E[0x2];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1402573b0_rec) == 0x38, "Struct_1402573b0_rec layout");
}
// TESForm in sub_1402573b0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
// TESRegionObjectList in sub_1402573b0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1402573b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402573b0_node {
    unsigned char _pad_0[0x8];
    void* info;                        // 08  src: GUESS (low)
    unsigned int data;                 // 10  src: GUESS (low) (field of TESRegionObject)
    char unk14;                         // 14
    char unk15;                         // 15
    char unk16;                         // 16
    char unk17;                         // 17
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned short unk30;               // 30
    unsigned short unk32;               // 32
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    TESRegionObjectList* children;  // 40  src: GUESS (low) (field of TESRegionObject)
};
static_assert(sizeof(Struct_1402573b0_node) == 0x48, "Struct_1402573b0_node layout");
}
namespace {
// Struct_1402573b0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402573b0_table {
    void* records;                        // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (low)
    int recordIndex;                          // 0C  src: GUESS (low)
    int blockCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402573b0_table) == 0x18, "Struct_1402573b0_table layout");
}
namespace {
// Struct_1402573b0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402573b0_child {
    void* regionObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402573b0_child) == 0x10, "Struct_1402573b0_child layout");
}
extern "C" void TESRegionObject_AddToSaveArray(Struct_1402573b0_node* node, Struct_1402573b0_table* apData, unsigned short aiParentIndex);
namespace {
// Struct_140257ca0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140257ca0_node {
    void* childObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140257ca0_node) == 0x10, "Struct_140257ca0_node layout");
}
namespace {
// Struct_140257d50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140257d50_node {
    void* childObject;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140257d50_node) == 0x10, "Struct_140257d50_node layout");
}
namespace {
// Struct_140258110_ch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140258110_ch {
    unsigned char _pad_0[0x8];
    unsigned char item[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESRegionObjectList)
};
static_assert(sizeof(Struct_140258110_ch) == 0x10, "Struct_140258110_ch layout");
}
extern "C" TESRegionObject* TESRegionObject_ctor_57590(char* self, char* parent, char* form, short a4);
extern "C" TESRegionObjectList* TESRegionObjectList_Copy(char* self, char* apCopyInto);
namespace {

struct ListNode {
    void* item;
    ListNode* next;
};

struct Node50 {
    void* vftable;                      // 0x00
    char* field_08;                     // 0x08
    float field_10;                     // 0x10
    uint8_t field_14;                   // 0x14
    uint8_t field_15;                   // 0x15
    uint8_t field_16;                   // 0x16
    uint8_t field_17;                   // 0x17
    uint16_t field_18;                  // 0x18
    uint16_t field_1A;                  // 0x1A
    float field_1C;                     // 0x1C
    float field_20;                     // 0x20
    uint32_t field_24;                  // 0x24
    float field_28;                     // 0x28
    float field_2C;                     // 0x2C
    int16_t field_30;                   // 0x30
    int16_t field_32;                   // 0x32
    int16_t field_34;                   // 0x34
    uint16_t pad_36;                    // 0x36
    uint32_t field_38;                  // 0x38
    uint32_t pad_3C;                    // 0x3C
    char* children;                     // 0x40
    Node50* parent;                     // 0x48

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Node50(char* a2, char* a3, short a4) {
        TESRegionObject_ctor_57590((char*)this, a2, a3, a4);
    }
};

// Propagates a new field_15 value down to children, clamped by the parent.
__forceinline void SetField15(Node50* dst, uint8_t val) {
    Node50* p = dst->parent;
    if (p) {
        uint8_t p15 = p->field_15;
        if (p15 > val)
            val = p15;
    }
    if (val <= 0x5Au) {
        uint8_t d16 = dst->field_16;
        if (val <= d16 && val != dst->field_15) {
            dst->field_15 = val;
            char* ch = dst->children;
            ListNode* cur = ch ? (ListNode*)(ch + 8) : nullptr;
            if (p) {
                uint8_t p15 = p->field_15;
                dst->field_15 = (val < p15) ? p15 : val;
                uint8_t p16 = p->field_16;
                if (d16 > p16)
                    dst->field_16 = p16;
            }
            for (; cur; cur = cur->next) {
                if (!cur->item)
                    break;
                ((long long (*)(void* a1))TESRegionObject_ConstrainData)(cur->item);
            }
        }
    }
}

// Propagates a new field_16 value down to children, clamped by the parent.
__forceinline void SetField16(Node50* dst, uint8_t val) {
    Node50* p = dst->parent;
    if (p) {
        uint8_t p16 = p->field_16;
        if (p16 < val)
            val = p16;
    }
    if (val <= 0x5Au) {
        uint8_t d15 = dst->field_15;
        if (val >= d15 && val != dst->field_16) {
            dst->field_16 = val;
            char* ch = dst->children;
            ListNode* cur = ch ? (ListNode*)(ch + 8) : nullptr;
            if (p) {
                uint8_t p15 = p->field_15;
                if (d15 < p15)
                    dst->field_15 = p15;
                uint8_t p16 = p->field_16;
                uint8_t cur16 = dst->field_16;
                if (val > p16)
                    cur16 = p16;
                dst->field_16 = cur16;
            }
            for (; cur; cur = cur->next) {
                if (!cur->item)
                    break;
                ((long long (*)(void* a1))TESRegionObject_ConstrainData)(cur->item);
            }
        }
    }
}

// Clamps an angle to the [-180, 180] range.
__forceinline int16_t ClampAngle(int16_t v) {
    if (v < -180)
        return -180;
    if (v > 180)
        return 180;
    return v;
}

}
extern "C" float acosf_a98fa(float x);
extern "C" long long BSFixedString_length(void* self);
extern "C" char DAT_1420dbb20[];

// sub_140257590  name: TESRegionObject::TESRegionObject  // src: GUESS (confidence: high) (sets vtable and fields on self, allocates and builds a TESRegionObjectList child, returns self)
// sub_140257590: TESRegionObject-style ctor (vtable/field init, float-scaled weight, allocate+link, call loop).
TESRegionObject* TESRegionObject::Construct_140257590(TESRegionObject* parent /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, short weightRaw /* src: GUESS (low) */) {
    SKD_FN(140257590);
    Guard guard;  // src: GUESS (low)
    (*(void**)this) = TESRegionObject_vftable;
    this->form = form;
    *(unsigned*)&this->data.density = 0x41F00000u;
    *(unsigned short*)&this->data.cluster = 0;
    *(unsigned*)&this->data.maxSlopeDegrees = 0x200005Au;
    *(unsigned int*)&this->data.minimumZ = 0;
    *(unsigned long long*)&this->data.maximumZ = 0x48435000ULL;
    *(unsigned long long*)&this->data.sinkVariance = 0;
    *(unsigned*)&this->data.xAngleVariance = 0;
    this->data.zAngleVariance = 0;
    this->data.vertexColor = 0xFFFFFFu;
    if (weightRaw < 0) {
        float weight = 0.0f;  // src: GUESS (medium)
        if (form) {
            weight = 0.0f;
            if (RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESBoundObject_TypeDescriptor, 0)) {
                if (*(float*)&g_TESRegionObject_float == 0.0f && *(float*)&g_TESRegionObject_float_2 == 0.0f) {
                    weight = *(float*)&g_TESRegionObject_float_3;
                } else {
                    g_TESRegionObject_float = 0;
                    g_TESRegionObject_float_2 = 0;
                    *(float*)&g_TESRegionObject_float_3 = weight;
                }
            }
        }
        this->data.generateNearRadius = (short)(int)(weight * 0.5f);
    } else {
        this->data.generateNearRadius = weightRaw;
    }
    if (*(volatile int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140258710* block = (Struct_140258710*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    Struct_140258710* node;  // src: GUESS (medium)
    if (block) {
        node = TESRegionObjectList_ctor(block, true);
    } else {
        node = 0;
    }
    this->children = (TESRegionObjectList*)node;
    this->parent = parent;
    Struct_140257590_link* link = (Struct_140257590_link*)&node->childListHead;  // src: GUESS (medium)
    if (!node)
        link = 0;
    if (parent) {
        unsigned char parentFlagA = parent->data.minSlopeDegrees;  // src: GUESS (low)
        if (this->data.minSlopeDegrees < parentFlagA)
            this->data.minSlopeDegrees = parentFlagA;
        unsigned char parentFlagB = parent->data.maxSlopeDegrees;  // src: GUESS (low)
        if (this->data.maxSlopeDegrees > parentFlagB)
            this->data.maxSlopeDegrees = parentFlagB;
    }
    for (; link; link = (Struct_140257590_link*)link->next) {
        if (!link->childObject)
            break;
        TESRegionObject_ConstrainData(link->childObject);
    }
    return this;  // src: GUESS (low)
}

// sub_140257730  name: TESRegionObject::TESRegionObject  // src: FO4_PDB (TESRegionObject::TESRegionObject, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
TESRegionObject* TESRegionObject::Construct_140257730(char* parent /* src: GUESS (medium) */, char* record /* src: GUESS (medium) */) {
    SKD_FN(140257730);
    (*(const TESRegionObject_vtbl**)this) = (const TESRegionObject_vtbl*)TESRegionObject_vftable;
    long long hdrBuf;  // src: GUESS (low)
    unsigned formID;  // src: GUESS (medium)
    TESRegionDataManager* ui;  // src: GUESS (low)
    if (g_pTESDataHandler && (ui = g_pTESDataHandler->regionDataManager) != 0 &&
        ui->GetLastLoadedRegion()) {
        TESForm* name = (TESForm*)(((void* (*)(void*))(*(const TESRegionDataManager_vtbl**)g_pTESDataHandler->regionDataManager)->GetLastLoadedRegion)(g_pTESDataHandler->regionDataManager));  // src: GUESS (low)
        *(unsigned*)&hdrBuf = *(unsigned*)record;
        TESFile* ctx = TESForm_GetFile(name, 0xFFFFFFFF);  // src: GUESS (low)
        ((TESForm*)&hdrBuf)->AddCompileIndex(ctx);
        formID = *(unsigned*)&hdrBuf;
    } else {
        formID = *(unsigned*)record;
    }
    this->form = TESForm_GetFormByNumericID(formID);  // src: GUESS (low)
    this->data.density = ((Struct_140257730_record*)record)->density;
    this->data.cluster = ((Struct_140257730_record*)record)->cluster;
    this->data.minSlopeDegrees = ((Struct_140257730_record*)record)->minSlopeDegrees;
    this->data.maxSlopeDegrees = ((Struct_140257730_record*)record)->maxSlopeDegrees;
    this->data.parentRadius = ((Struct_140257730_record*)record)->parentRadius;
    this->data.generateNearRadius = ((Struct_140257730_record*)record)->generateNearRadius;
    float scale = fabsf(((Struct_140257730_record*)record)->heightLimit);  // src: GUESS (low)
    float negScale = -scale;  // src: GUESS (low)
    switch (((Struct_140257730_record*)record)->heightMode) {
    case 0:
        this->data.minimumZ = scale;
        goto L15;
    case 1:
        *(unsigned int*)&this->data.minimumZ = 0;
        this->data.maximumZ = scale;
        goto L16;
    case 2:
        *(unsigned int*)&this->data.minimumZ = 0xC8435000u;
        this->data.maximumZ = negScale;
        goto L16;
    case 3:
        this->data.minimumZ = negScale;
        *(unsigned int*)&this->data.maximumZ = 0;
        goto L16;
    case 4:
        goto L16;
    case 5:
        this->data.minimumZ = negScale;
        this->data.maximumZ = scale;
        goto L16;
    case 6:
        *(unsigned int*)&this->data.minimumZ = 0xC8435000u;
        this->data.maximumZ = scale;
        goto L16;
    case 7:
        this->data.minimumZ = negScale;
        goto L15;
    default:
        *(unsigned int*)&this->data.minimumZ = 0;
    L15:
        *(unsigned int*)&this->data.maximumZ = 0x48435000u;
        break;
    }
L16:
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        ((MemoryManager*)unk_14369a810)->OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140258710* mem = (Struct_140258710*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369a810, 0x20, 0, 0);  // src: GUESS (medium)
    Struct_140258710* list;  // src: GUESS (medium)
    hdrBuf = (long long)mem;
    if (mem) {
        list = TESRegionObjectList_ctor(mem, true);
    } else {
        list = 0;
    }
    this->children = (TESRegionObjectList*)list;
    this->parent = (TESRegionObject*)parent;
    Struct_140257590_link* cur = (Struct_140257590_link*)(list ? (char*)&list->childListHead : 0);  // src: GUESS (medium)
    if (parent) {
        unsigned char parentMax = ((Struct_140257730_parent*)parent)->minSlopeDegrees;  // src: GUESS (low)
        if (this->data.minSlopeDegrees < parentMax)
            this->data.minSlopeDegrees = parentMax;
        unsigned char parentMin = ((Struct_140257730_parent*)parent)->maxSlopeDegrees;  // src: GUESS (low)
        if (this->data.maxSlopeDegrees > parentMin)
            this->data.maxSlopeDegrees = parentMin;
    }
    for (; cur; cur = (Struct_140257590_link*)cur->next) {
        if (!cur->childObject)
            break;
        TESRegionObject_ConstrainData(cur->childObject);
    }
    return this;  // src: GUESS (low)
}

// sub_140257960  name: TESRegionObject::TESRegionObject  // src: GUESS (confidence: medium) (constructs from source record, vtable write)
// Constructs TESRegionObject from a source record (vtable, key, field copies, region list walk).
TESRegionObject* TESRegionObject::Construct_140257960(char* parentRegion /* src: GUESS (medium) */, char* src /* src: GUESS (high) */) {
    SKD_FN(140257960);
    unsigned formID;  // src: GUESS (medium)
    Struct_140258710* childList;  // src: GUESS (medium)
    TESRegionDataManager* mgr;  // src: GUESS (low)
    Opaque_140257960_fileObj* fileObj;  // src: GUESS (low)
    TESFile* ctxObj;  // src: GUESS (low)
    Opaque_140257960_mem* mem;  // src: GUESS (medium)
    Struct_140257590_link* walk;  // src: GUESS (medium)

    // Vtable write; first field of the object.
    (*(const TESRegionObject_vtbl**)this) = (const TESRegionObject_vtbl*)TESRegionObject_vftable;
    if (g_pTESDataHandler && (mgr = g_pTESDataHandler->regionDataManager) != 0 &&
        mgr->GetLastLoadedRegion()) {
        TESRegionDataManager* o = g_pTESDataHandler->regionDataManager;  // src: GUESS (low)
        fileObj = (Opaque_140257960_fileObj*)o->GetLastLoadedRegion();
        unsigned hdrFormID = *(unsigned*)src;  // src: GUESS (medium)
        ctxObj = TESForm_GetFile((TESForm*)fileObj, -1);
        ((TESForm*)&hdrFormID)->AddCompileIndex(ctxObj);
        formID = hdrFormID;
    } else {
        formID = *(unsigned*)src;
    }

    this->form = TESForm_GetFormByNumericID(formID);  // src: GUESS (low)
    *(unsigned*)&this->data.density = ((Struct_140257960_src*)src)->density;
    this->data.cluster = ((Struct_140257960_src*)src)->cluster;
    this->data.minSlopeDegrees = ((Struct_140257960_src*)src)->minSlopeDegrees;
    this->data.maxSlopeDegrees = ((Struct_140257960_src*)src)->maxSlopeDegrees;
    this->data.objectFlags = ((Struct_140257960_src*)src)->objectFlags;
    this->data.parentRadius = ((Struct_140257960_src*)src)->parentRadius;
    this->data.generateNearRadius = ((Struct_140257960_src*)src)->generateNearRadius;
    *(unsigned int*)&this->data.minimumZ = ((Struct_140257960_src*)src)->minimumZ;
    *(unsigned int*)&this->data.maximumZ = ((Struct_140257960_src*)src)->maximumZ;
    *(unsigned int*)&this->data.sinkBase = ((Struct_140257960_src*)src)->sinkBase;
    *(unsigned int*)&this->data.sinkVariance = ((Struct_140257960_src*)src)->sinkVariance;
    *(unsigned int*)&this->data.scaleVariance = ((Struct_140257960_src*)src)->scaleVariance;
    this->data.vertexColor = ((Struct_140257960_src*)src)->vertexColor;
    this->data.xAngleVariance = ((Struct_140257960_src*)src)->angleVarianceX;
    this->data.yAngleVariance = ((Struct_140257960_src*)src)->angleVarianceY;
    this->data.zAngleVariance = ((Struct_140257960_src*)src)->angleVarianceZ;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    mem = (Opaque_140257960_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ull, 0u, false);
    if (mem) {
        childList = TESRegionObjectList_ctor((Struct_140258710*)mem, true);
    } else {
        childList = 0;
    }
    this->children = (TESRegionObjectList*)childList;
    this->parent = (TESRegionObject*)parentRegion;
    walk = (Struct_140257590_link*)(childList ? (char*)&childList->childListHead : 0);

    // Inherit the parent's flag bounds when a parent region is given.
    if (parentRegion) {
        unsigned char flagA = ((Struct_140257730_parent*)parentRegion)->minSlopeDegrees;  // src: GUESS (medium)
        if (this->data.minSlopeDegrees < flagA)
            this->data.minSlopeDegrees = flagA;
        unsigned char flagB = ((Struct_140257730_parent*)parentRegion)->maxSlopeDegrees;  // src: GUESS (medium)
        if (this->data.maxSlopeDegrees > flagB)
            this->data.maxSlopeDegrees = flagB;
    }

    // Walk the child list until a null entry.
    for (; walk; walk = (Struct_140257590_link*)walk->next) {
        if (!walk->childObject)
            break;
        TESRegionObject_ConstrainData(walk->childObject);
    }
    return this;  // src: GUESS (low)
}

// sub_140257b20  name: TESRegionObject::TESRegionObject(const TESRegionObject&)  // src: GUESS (confidence: medium) (copies every field, resets vtable, returns self)
TESRegionObject* TESRegionObject::Construct_140257b20(TESRegionObject* src /* src: GUESS (medium) */) {
    SKD_FN(140257b20);
    TESRegionObject* s = src;  // src: GUESS (high)
    try {
        (*(const TESRegionObject_vtbl**)this) = (const TESRegionObject_vtbl*)TESRegionObject_vftable;
        this->form = src->form;
        this->data.density = s->data.density;
        this->data.cluster = s->data.cluster;
        this->data.minSlopeDegrees = s->data.minSlopeDegrees;
        this->data.maxSlopeDegrees = s->data.maxSlopeDegrees;
        this->data.parentRadius = s->data.parentRadius;
        this->data.generateNearRadius = s->data.generateNearRadius;
        this->data.minimumZ = s->data.minimumZ;
        this->data.maximumZ = s->data.maximumZ;
        this->data.sinkBase = s->data.sinkBase;
        this->data.sinkVariance = s->data.sinkVariance;
        this->data.scaleVariance = s->data.scaleVariance;
        this->data.objectFlags = s->data.objectFlags;
        this->data.vertexColor = s->data.vertexColor;
        this->data.xAngleVariance = (unsigned short)s->data.xAngleVariance;
        this->data.yAngleVariance = (unsigned short)s->data.yAngleVariance;
        this->data.zAngleVariance = (unsigned short)s->data.zAngleVariance;
        // children list is deep-copied through a helper, not shared
        this->children = src->children->Copy(0);
        this->parent = src->parent;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140258690  name: TESRegionObject::`scalar deleting destructor'  // src: FO4_PDB (TESRegionObject::`scalar deleting destructor', vtable sim 0.82)
// TESRegionObject deleting-dtor body: reset vtables, release member at +0x40, optional sized delete.
TESRegionObject* TESRegionObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140258690);
    ((void**)this)[0] = TESRegionObject_vftable;
    TESRegionObjectList* list = this->children;  // src: GUESS (high)
    if (list)
        ((void (*)(void*, int))(*(const TESRegionObjectList_vtbl**)(list))->vf0)(list, 1);
    ((void**)this)[0] = TESRegionObjectBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1402573b0  name: TESRegionObject::AddToSaveArray  // src: FO4_PDB (TESRegionObject::AddToSaveArray, Diaphora partial match (Local affinity, ratio 0.797), agrees with candidate rank 1)
// sub_1402573b0 -- append a 0x34-byte record built from node's fields to the table (grow to (n+1)*0x100 when
// full via pool alloc + memcpy + free), then recurse over node's child list at +0x40 with the new index.
void TESRegionObject::AddToSaveArray(void* apData__p, unsigned short aiParentIndex /* name src: FO4_PDB */) {
    SKD_FN(1402573b0);
    Struct_1402573b0_node* node /* src: GUESS (medium) (source record, child list at +0x40) */ = (Struct_1402573b0_node*)this;
    Struct_1402573b0_table* apData /* name src: FO4_PDB */ = (Struct_1402573b0_table*)apData__p;
    if (apData == nullptr) {
        return;
    }
    // Table is full: grow it and move the existing records.
    if (apData->capacity == apData->recordIndex) {
        apData->blockCount = apData->blockCount + 1;
        void* oldData = apData->records;  // src: GUESS (medium) (previous record array)
        unsigned int newCapacity = (unsigned int)(apData->blockCount + 1) * 0x100u;  // src: GUESS (medium) (new capacity in records)
        apData->capacity = newCapacity;
        unsigned long long hi = 0;  // src: GUESS (medium) (high half of the 128-bit product)
        unsigned long long lo = _umul128(0x34, newCapacity, &hi);  // src: GUESS (medium) (low half of the 128-bit product)
        unsigned long long allocSize = (hi != 0) ? ~0ull : lo;  // src: GUESS (medium) (byte size, saturates on overflow)
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        void* newData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) (new record array)
        apData->records = newData;
        memcpy(newData, oldData, (unsigned long long)(unsigned int)apData->recordIndex * 0x34);
        operator_delete_sized(oldData, 0x34);
    }
    int recordIndex = apData->recordIndex;  // src: GUESS (medium) (index of the new record)
    long long byteOffset = (long long)recordIndex * 0x34;  // src: GUESS (medium) (byte offset of the new record)
    Struct_1402573b0_rec* rec = (Struct_1402573b0_rec*)((char*)apData->records + byteOffset);  // src: GUESS (medium) (new record)
    TESForm* sourceInfo = (TESForm*)node->info;  // src: GUESS (low) (source info block)
    rec->aiParentIndex = aiParentIndex;
    rec->formID = sourceInfo->formID;
    rec->unk08 = node->data;
    rec->unk0C = node->unk14;
    rec->unk0D = node->unk15;
    rec->unk0E = node->unk16;
    rec->unk0F = node->unk17;
    rec->unk10 = node->unk18;
    rec->unk12 = node->unk1A;
    rec->unk14 = node->unk1C;
    rec->unk18 = node->unk20;
    rec->unk1C = node->unk24;
    rec->unk20 = node->unk28;
    rec->unk24 = node->unk2C;
    rec->unk30 = node->unk38;
    rec->unk28 = node->unk30;
    rec->unk2A = node->unk32;
    rec->unk2C = node->unk34;
    apData->recordIndex = apData->recordIndex + 1;
    // Recurse over the child list (singly linked, first link at +8 of the head node).
    Struct_1402573b0_child* child = (Struct_1402573b0_child*)&node->children->item;  // src: GUESS (medium) (current child link)
    if (node->children == nullptr) {
        child = nullptr;
    }
    for (; child != nullptr; child = (Struct_1402573b0_child*)child->next) {
        if (child->regionObject != nullptr) {
            TESRegionObject_AddToSaveArray((Struct_1402573b0_node*)child->regionObject, apData, recordIndex);
        }
    }
}

// sub_140257ca0  name: TESRegionObject::SetMinSlopeDegrees  // src: FO4_PDB (TESRegionObject::SetMinSlopeDegrees, obj order: same position between paired neighbours, sim 0.88)
// sub_140257ca0: clamp-and-link update of a byte-range record; walks an intrusive list calling sub_140258070 on each node.
char TESRegionObject::SetMinSlopeDegrees(unsigned char acMinSlopeDegrees /* name src: FO4_PDB */) {
    SKD_FN(140257ca0);
    TESRegionObject* parent = this->parent;
    if (parent) {
        unsigned char lowerBound = acMinSlopeDegrees;  // src: GUESS (medium)
        if (parent->data.minSlopeDegrees > acMinSlopeDegrees)
            lowerBound = parent->data.minSlopeDegrees;
        acMinSlopeDegrees = lowerBound;
    }
    if (acMinSlopeDegrees > 0x5a)
        return 0;
    unsigned char maxLevel = this->data.maxSlopeDegrees;  // src: GUESS (medium)
    if (acMinSlopeDegrees > maxLevel || acMinSlopeDegrees == this->data.minSlopeDegrees)
        return 0;
    TESRegionObjectList* children = this->children;
    this->data.minSlopeDegrees = acMinSlopeDegrees;
    Struct_140257ca0_node* node = (Struct_140257ca0_node*)&children->item;  // src: GUESS (low)
    if (!children)
        node = nullptr;
    if (parent) {
        // re-apply the parent floor so the stored level never drops below it
        unsigned char effectiveLevel = acMinSlopeDegrees;  // src: GUESS (medium)
        if (acMinSlopeDegrees < parent->data.minSlopeDegrees)
            effectiveLevel = parent->data.minSlopeDegrees;
        this->data.minSlopeDegrees = effectiveLevel;
        unsigned char parentMax = parent->data.maxSlopeDegrees;  // src: GUESS (medium)
        if (maxLevel > parentMax)
            this->data.maxSlopeDegrees = parentMax;
    }
    // walk the child list, notifying each linked node
    for (; node; node = (Struct_140257ca0_node*)node->next) {
        if (!node->childObject)
            break;
        TESRegionObject_ConstrainData(node->childObject);  // src: GUESS (low)
    }
    return 1;
}

// sub_140257d50  name: TESRegionObject::SetMaxSlopeDegrees  // src: FO4_PDB (TESRegionObject::SetMaxSlopeDegrees, obj order: same position between paired neighbours, sim 0.86)
// Clamped level setter at a1+0x15/+0x16; walks list at a1+0x40 calling sub_140258070 on each node.
char TESRegionObject::SetMaxSlopeDegrees(unsigned char acMaxSlopeDegrees /* name src: FO4_PDB */) {
    SKD_FN(140257d50);
    TESRegionObject* parent = this->parent;
    if (parent) {
        unsigned char clamped = acMaxSlopeDegrees;  // src: GUESS (medium)
        if (parent->data.maxSlopeDegrees < acMaxSlopeDegrees)
            clamped = parent->data.maxSlopeDegrees;
        acMaxSlopeDegrees = clamped;
    }
    if (acMaxSlopeDegrees > 0x5A)
        return 0;
    unsigned char minLevel = this->data.minSlopeDegrees;  // src: GUESS (low)
    if (acMaxSlopeDegrees < minLevel || acMaxSlopeDegrees == this->data.maxSlopeDegrees)
        return 0;
    TESRegionObjectList* head = this->children;  // src: GUESS (medium)
    this->data.maxSlopeDegrees = acMaxSlopeDegrees;
    Struct_140257d50_node* node = (Struct_140257d50_node*)(head ? (char**)&head->item : nullptr);  // src: GUESS (medium)
    if (parent) {
        // Inherit the parent's floor and cap.
        unsigned char parentMin = parent->data.minSlopeDegrees;  // src: GUESS (low)
        if (minLevel < parentMin)
            this->data.minSlopeDegrees = parentMin;
        unsigned char parentCap = parent->data.maxSlopeDegrees;  // src: GUESS (low)
        unsigned char newLevel = this->data.maxSlopeDegrees;  // src: GUESS (low)
        if (acMaxSlopeDegrees > parentCap)
            newLevel = parentCap;
        this->data.maxSlopeDegrees = newLevel;
    }
    for (; node; node = (Struct_140257d50_node*)node->next) {
        if (!node->childObject)
            break;
        TESRegionObject_ConstrainData(node->childObject);
    }
    return 1;
}

// sub_140257e00  name: TESRegionObject::SetParentRadius  // src: FO4_PDB (TESRegionObject::SetParentRadius, exact hash of the masked bytes, unique on both sides)
bool TESRegionObject::SetParentRadius(unsigned short asParentRadius /* name src: FO4_PDB */) {
    SKD_FN(140257e00);
    if (asParentRadius >= this->data.generateNearRadius && asParentRadius != this->data.parentRadius) {
        this->data.parentRadius = asParentRadius;
        this->ConstrainData();
        return true;
    }
    return false;
}

// sub_140257e30  name: TESRegionObject::SetGenerateNearRadius  // src: FO4_PDB (TESRegionObject::SetGenerateNearRadius, exact hash of the masked bytes, unique on both sides)
// sub_140257e30 -- if (v != p->[0x1a]) { p->[0x1a] = v; sub_140258070(p); return true; } return false.
bool TESRegionObject::SetGenerateNearRadius(short asGenerateNearRadius /* name src: FO4_PDB */) {
    SKD_FN(140257e30);
    if (asGenerateNearRadius != (*(short*)&this->data.generateNearRadius)) {
        this->data.generateNearRadius = asGenerateNearRadius;
        this->ConstrainData();
        return true;
    }
    return false;
}

// sub_140257e90  name: TESRegionObject::SetMaximumZ  // src: FO4_PDB (TESRegionObject::SetMaximumZ, exact hash of the masked bytes, unique on both sides)
char TESRegionObject::SetMaximumZ(float afMaximumZ /* name src: FO4_PDB */) {
    SKD_FN(140257e90);
    // Reject unchanged values and values below the minimum stored at +0x1C.
    // (+0x1C and +0x20 fall inside data[], so they stay as raw offsets.)
    if (afMaximumZ == this->data.maximumZ || afMaximumZ < this->data.minimumZ)
        return 0;
    this->data.maximumZ = afMaximumZ;
    // Notify the owner that the stored value changed (TESRegionObject::ConstrainData).
    this->ConstrainData();
    return 1;
}

// sub_140257f90  name: TESRegionObject::GetDimension  // src: FO4_PDB (order: between 140257e90 and 140258070; position, no other candidate close, 1 direct neighbour paired; FO4 size 201, here 211)
float TESRegionObject::GetDimension(char wantLateral /* src: GUESS (low) */, char wantSecondary /* src: GUESS (low) */) {
    SKD_FN(140257f90);
    TESForm* form = this->form;
    if (!form || !RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0))
        return 0.0f;
    float first = (*(float*)&g_TESRegionObject_float);  // src: GUESS (low)
    float second = (*(float*)&g_TESRegionObject_float_2);  // src: GUESS (low)
    float third = (*(float*)&g_TESRegionObject_float_3);  // src: GUESS (low)
    // globals are consumed (cleared) unless the first two are both zero
    if (first == 0.0f && second == 0.0f) {
        third = (*(float*)&g_TESRegionObject_float_3);
    } else {
        first = 0.0f;
        second = 0.0f;
        third = 0.0f;
        (*(float*)&g_TESRegionObject_float) = 0.0f;
        (*(float*)&g_TESRegionObject_float_2) = 0.0f;
        (*(float*)&g_TESRegionObject_float_3) = 0.0f;
    }
    if (!wantLateral) {
        if (wantSecondary)
            return second;  // src: GUESS (low)
        return 0.0f;
    }
    if (wantSecondary)
        return third;  // src: GUESS (low)
    return first;  // src: GUESS (low)
}

// sub_140258110  name: TESRegionObject::Copy  // src: FO4_PDB (order: between 140258070 and 140258470; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 862, here 849)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140258110: clones or copies properties into a 0x50-byte node and updates child parent-links
void* TESRegionObject::Copy(bool copyChildren /* src: GUESS (medium) */, void* dst__p) {
    SKD_FN(140258110);
    Node50* dst /* src: GUESS (medium) */ = (Node50*)dst__p;
    if (!dst) {
        dst = new Node50((char*)((Node50*)this)->parent, ((Node50*)this)->field_08, (short)((Node50*)this)->field_1A);
    }

    float percentA = ((Node50*)this)->field_10;
    if (percentA >= 0.0f && percentA <= 100.0f && percentA != dst->field_10) {
        dst->field_10 = percentA;
        ((long long (*)(void* a1))TESRegionObject_ConstrainData)(dst);
    }

    uint8_t percentB = ((Node50*)this)->field_14;
    if (percentB <= 0x64u && percentB != dst->field_14) {
        dst->field_14 = percentB;
        ((long long (*)(void* a1))TESRegionObject_ConstrainData)(dst);
    }

    SetField15(dst, ((Node50*)this)->field_15);
    SetField16(dst, ((Node50*)this)->field_16);

    uint16_t f1A = ((Node50*)this)->field_1A;
    uint16_t d1A = dst->field_1A;
    if (f1A != d1A) {
        dst->field_1A = f1A;
        ((long long (*)(void* a1))TESRegionObject_ConstrainData)(dst);
        d1A = dst->field_1A;
    }

    uint16_t thresholdA = ((Node50*)this)->field_18;
    if (thresholdA >= d1A && thresholdA != dst->field_18) {
        dst->field_18 = thresholdA;
        ((long long (*)(void* a1))TESRegionObject_ConstrainData)(dst);
    }

    float f1C = ((Node50*)this)->field_1C;
    if (f1C != dst->field_1C && f1C <= dst->field_20) {
        dst->field_1C = f1C;
        ((long long (*)(void* a1))TESRegionObject_ConstrainData)(dst);
    }

    float thresholdB = ((Node50*)this)->field_20;
    if (thresholdB != dst->field_20 && thresholdB >= dst->field_1C) {
        dst->field_20 = thresholdB;
        ((long long (*)(void* a1))TESRegionObject_ConstrainData)(dst);
    }

    dst->field_24 = ((Node50*)this)->field_24;

    float f2C = ((Node50*)this)->field_2C;
    float c2C = (f2C < 100.0f) ? f2C : 100.0f;
    dst->field_2C = (c2C > -100.0f) ? c2C : -100.0f;

    dst->field_28 = fabsf(((Node50*)this)->field_28);
    dst->field_17 = ((Node50*)this)->field_17;

    uint32_t packedBits = ((((Node50*)this)->field_38 & 0xFFFFFFu) | 0xFF000000u) & (dst->field_38 | 0xFFFFFFu);
    dst->field_38 = packedBits;
    dst->field_38 = (packedBits | 0xFF000000u) & (((Node50*)this)->field_38 | 0xFFFFFFu);

    int16_t yawTurn = ((Node50*)this)->field_34;
    int16_t pitchTurn = ((Node50*)this)->field_32;
    int16_t rollTurn = ((Node50*)this)->field_30;
    dst->field_30 = ClampAngle(rollTurn);
    dst->field_32 = ClampAngle(pitchTurn);
    dst->field_34 = ClampAngle(yawTurn);

    if (copyChildren == 1) {
        TESRegionObjectList_Copy(((Node50*)this)->children, dst->children);
    }

    Struct_140258110_ch* ch = (Struct_140258110_ch*)dst->children;
    ListNode* cur = ch ? (ListNode*)&ch->item : nullptr;
    for (; cur; cur = cur->next) {
        Node50* child = (Node50*)cur->item;
        if (!child)
            break;
        child->parent = dst;
    }

    return dst;
}

// sub_140258540  name: TESRegionObject::ConvertNormalToAngle  // src: FO4_PDB (order: between 140258470 and 140258690; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 95, here 87)
// static
float TESRegionObject::ConvertNormalToAngle(const float* normalVec /* src: GUESS (medium) */) {
    SKD_FN(140258540);
    float x = normalVec[0];
    float z = normalVec[2];
    float y = normalVec[1];
    float sum = (y * y + x * x) + z * z;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum)));
    if (len > 0.000001f) {
        return acosf_a98fa((z / len) / len);
    }
    float zero = _mm_cvtss_f32(_mm_setzero_ps());
    return acosf_a98fa(zero / zero);
}

// sub_140258700  name: TESRegionObject::GetObjectA  // src: GUESS (confidence: medium) (by vtable slot: slot 0x2 of TESRegionObjectBase; 1 of 1 other sourced functions in this slot have the name)
TESForm* TESRegionObject::GetObjectA_140258700() {
    SKD_FN(140258700);
    return this->form;
}

// sub_140258470  name: TESRegionObject::ValidObject  // src: FO4_PDB (order: between 140258070 and 1402589f0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 191, here 191)
// sub_140258470: classify a TESForm (null / flag 0x20 / BoundObject+Model type checks) -> status code
// static
long long TESRegionObject::ValidObject(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(140258470);
    // no form: nothing to classify
    if (!form)
        return 1;
    // flag 0x20 at +0x10 marks the form as excluded
    if ((form->formFlags & 0x20) != 0)
        return 2;
    // type 0x14 is accepted outright; others go through the dynamic-cast checks
    if (form->formType != 0x14) {
        if (!RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0))
            return 5;
        TESModel* castResult = (TESModel*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESModel_TypeDescriptor, 0);  // src: GUESS (medium)
        if (castResult) {
            // type 0xF is exempt from the secondary check
            if (form->formType != 0xF && !BSFixedString_length(&castResult->model))
                return 7;
        } else if (form->formType != 0xF) {
            return 6;
        }
    }
    return 0;
}
