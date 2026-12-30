// CombatCoverLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverLocation.h
#include "types/NiRefObject.h"
#include "types/CombatCoverLocation.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "types/Struct_140814900.h"

namespace {
// Struct_pCombatManager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pCombatManager {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
}

namespace {
// Struct_140814900_a2_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140814900_a2_b {
    unsigned char _pad_0[0x3];
    unsigned char unk03;  // 03
};
}
extern "C" char DAT_1419452d8[];
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
struct CombatCoverLocation;
struct PathingStreamSaveGame;

namespace {
// Struct_140814a90_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140814a90_DAT_143254a78 {
    unsigned char _pad_0[0x30];
    void* coverMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140814a90_DAT_143254a78) == 0x38, "Struct_140814a90_DAT_143254a78 layout");
}
extern "C" void* DAT_143254a78;
extern "C" void CombatCoverMap_UnreserveCover(void* scatter, CombatCoverLocation* record);  // 140812630
extern "C" void* NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a /* src: GUESS (low) */);  // 1407ac2b0
extern "C" void CombatObject_SaveGame();  // 140854f80
namespace {
typedef void (*PutFn)(char*, const void*, unsigned, unsigned, unsigned);

// Thin wrapper: forwards to the save-buffer writer with a fixed trailing argument.
__forceinline void put(char* b /* src: GUESS (low) */, const void* s /* src: GUESS (low) */, unsigned n /* src: GUESS (low) */, unsigned r9 /* src: GUESS (low) */) {
    ((PutFn)BGSSaveGameBuffer_SaveDataEndian)(b, s, n, r9, 0u);
}

struct Guard {
    void* v[4];
    Guard(char* b /* src: GUESS (low) */) { PathingStreamSaveGame_ctor(v, b); }
    ~Guard() { PathingStreamSaveGame_dtor(v); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct PathingStreamLoadGame;
namespace {
// Struct_140814d90_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140814d90_DAT_143254a78 {
    unsigned char _pad_0[0x30];
    char* coverMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140814d90_DAT_143254a78) == 0x38, "Struct_140814d90_DAT_143254a78 layout");
}
struct BGSLoadGameBuffer;
extern "C" unsigned int BGSLoadGameBuffer_LoadFormID_Actor_BSUntypedPointerHandle_21_5(BGSLoadGameBuffer* self, void* outValue);
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);
extern "C" void PathingStreamLoadGame_dtor(void* a);
extern "C" bool sub_1408127e0(void* self, void* a2);
extern "C" void CombatObject_LoadGame();
extern "C" void* DAT_1431ecc58;
namespace {
struct ScopedReader {
    void* data[3];

    __forceinline ScopedReader(BGSLoadGameBuffer* buf) {
        PathingStreamLoadGame_ctor((PathingStreamLoadGame*)this, buf);
    }
    __forceinline ~ScopedReader() {
        PathingStreamLoadGame_dtor(data);
    }
};
}
namespace {
// Struct_140816c80_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140816c80_threadBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140816c80_threadBlock) == 0x2A10, "Struct_140816c80_threadBlock layout");
}
extern "C" int DAT_1432543c0;
extern "C" unsigned DAT_1432543bc;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
namespace {
// Struct_140814900_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140814900_a1_2 {
    unsigned char _pad_0[0x84];
    unsigned int unk84;  // 84
    unsigned char _pad_88[0x4];
    unsigned int unk8C;  // 8C
};
static_assert(sizeof(Struct_140814900_a1_2) == 0x90, "Struct_140814900_a1_2 layout");
}
namespace {
// Struct_140814900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140814900_a1 {
    unsigned char _pad_0[0x10];
    unsigned int coverHeightSteps;  // 10  src: GUESS (low) (field of CombatCoverLocation)
    unsigned char _pad_14[0x4];
    unsigned long long coverEdgeEdgeHandle;           // 18  src: GUESS (low) (field of CombatCoverLocation)
    unsigned short coverEdgeTriangle;               // 20  src: GUESS (low) (field of CombatCoverLocation)
    unsigned char _pad_22[0x6];
    unsigned int coverEdgeEdgeIndex;  // 28  src: GUESS (low) (field of CombatCoverLocation)
    unsigned char _pad_2C[0x4];
    unsigned int coverEdgeCoverKey;                 // 30  src: GUESS (low) (field of CombatCoverLocation)
    unsigned int coverEdgeVertexArray;                 // 34  src: GUESS (low) (field of CombatCoverLocation)
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int coverEdgeNormal;                 // 4C  src: GUESS (low) (field of CombatCoverLocation)
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int coverEdgeEdgeVector;                 // 58  src: GUESS (low) (field of CombatCoverLocation)
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int coverEdgeLength;                 // 64  src: GUESS (low) (field of CombatCoverLocation)
    unsigned int actorHandle;                 // 68  src: GUESS (low) (field of CombatCoverLocation)
    float coverLocation;                        // 6C  src: GUESS (low) (field of CombatCoverLocation)
    float unk70;                        // 70
    float unk74;                        // 74
    float attackLocation;                        // 78  src: GUESS (low) (field of CombatCoverLocation)
    float unk7C;                        // 7C
    float unk80;                        // 80
    unsigned char _pad_84[0x4];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
    unsigned int coverMapKey;                 // 90  src: GUESS (low) (field of CombatCoverLocation)
    unsigned int flags;                 // 94  src: GUESS (medium)
    float radius;                        // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140814900_a1) == 0xA0, "Struct_140814900_a1 layout");
}
namespace {
// Struct_140814900_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140814900_a2 {
    unsigned int coverHeightSteps;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long coverEdgeEdgeHandle;           // 08  src: GUESS (medium)
    unsigned short coverEdgeTriangle;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    unsigned int coverEdgeEdgeIndex;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int unk20;                 // 20
    unsigned int coverEdgeVertexArray;                 // 24  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int coverEdgeNormal;                 // 3C  src: GUESS (medium)
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int coverEdgeEdgeVector;                 // 48  src: GUESS (medium)
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int coverEdgeLength;                 // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_140814900_a2) == 0x58, "Struct_140814900_a2 layout");
}
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419452d8[];
extern "C" volatile long DAT_14331c620;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140814a90  name: CombatCoverLocation::~CombatCoverLocation  // src: LE_MAP (??1CombatCoverLocation@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatCoverLocation-style ctor: set vptr, register with manager at +0x30, tail-call base init.
void* CombatCoverLocation::Destruct() {
    SKD_FN(140814a90);
    try {
        // Write the vtable pointer before registering, so the manager sees a typed object.
        (*(void**)this) = CombatCoverLocation_vftable;
        CombatCoverMap_UnreserveCover(((Struct_140814a90_DAT_143254a78*)pCombatManager)->coverMap, this);
        return NiRefObject_dtor_54f30(this);
    } catch (...) {
        throw;
    }
}

// sub_140814b50  name: CombatCoverLocation::SaveGame  // src: LE_MAP (?SaveGame@CombatCoverLocation@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatCoverLocation)
// sub_140814b50: serialize struct fields into buffer (RAII guard around vtable-dispatched section)
void CombatCoverLocation::Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140814b50);
    CombatObject_SaveGame();
    put((char*)apSaveGameBuffer, &this->coverHeightSteps[0], 1, 1);
    put((char*)apSaveGameBuffer, &this->unk11[0], 1, 1);
    put((char*)apSaveGameBuffer, &this->unk12[0], 1, 1);
    put((char*)apSaveGameBuffer, &this->isLedge[0], 1, 1);
    {
        Guard guard((char*)apSaveGameBuffer);  // src: GUESS (low) -- RAII scope for the vtable-dispatched writes
        unsigned count = 0;  // src: GUESS (low)
        unsigned* countPtr = (unsigned*)this->coverEdgeEdgeHandle;  // src: GUESS (medium)
        if (countPtr)
            count = *countPtr;
        (*(void (**)(void*, unsigned))(*(char**)guard.v + 0x58))(guard.v, count);
        (*(void (**)(void*, unsigned))(*(char**)guard.v + 0x30))(guard.v, this->coverEdgeTriangle);
        (*(void (**)(void*, unsigned))(*(char**)guard.v + 0x28))(guard.v, this->coverEdgeEdgeIndex);
        put((char*)apSaveGameBuffer, &this->coverEdgeCoverKey[0], 4, 4);
        put((char*)apSaveGameBuffer, &this->coverEdgeVertexArray[0], 0x18, 4);
        put((char*)apSaveGameBuffer, &this->coverEdgeNormal[0], 0xC, 4);
        put((char*)apSaveGameBuffer, &this->coverEdgeEdgeVector[0], 0xC, 4);
        put((char*)apSaveGameBuffer, &this->coverEdgeLength[0], 4, 4);
    }
    int unk68Val = this->actorHandle;  // src: GUESS (low)
    apSaveGameBuffer->WriteObjectHandle((unsigned*)&unk68Val, 0);
    put((char*)apSaveGameBuffer, &this->coverLocation[0], 0xC, 4);
    put((char*)apSaveGameBuffer, &this->attackLocation[0], 0xC, 4);
    put((char*)apSaveGameBuffer, &this->threatLocation[0], 0xC, 4);
    put((char*)apSaveGameBuffer, &this->coverMapKey[0], 4, 4);
    put((char*)apSaveGameBuffer, &this->unk94[0], 4, 4);
    put((char*)apSaveGameBuffer, &this->coverOffset[0], 4, 4);
}

// sub_140816230  name: CombatCoverLocation::`scalar deleting destructor'  // src: LE_MAP (??_GCombatCoverLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatCoverLocation)
CombatCoverLocation* CombatCoverLocation::DeletingDtor(unsigned int flags) {
    SKD_FN(140816230);
    (*(void**)this) = CombatCoverLocation_vftable;
    CombatCoverMap_UnreserveCover(((Struct_pCombatManager*)pCombatManager)->unk30, this);
    ((void (*)(NiRefObject* base /* src: GUESS (medium) */))NiRefObject_dtor_54f30)(this);
    if (flags & 1)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_140814d90  name: CombatCoverLocation::LoadGame  // src: LE_MAP (?LoadGame@CombatCoverLocation@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatCoverLocation)
// sub_140814d90: loads object state from BGSLoadGameBuffer and registers it
unsigned int CombatCoverLocation::LoadGame_140814d90(BGSLoadGameBuffer* buf) {
    SKD_FN(140814d90);
    CombatObject_LoadGame();
    buf->LoadDataEndian(&this->coverHeightSteps[0], 1u);
    buf->LoadDataEndian(&this->unk11[0], 1u);
    buf->LoadDataEndian(&this->unk12[0], 1u);
    buf->LoadDataEndian(&this->isLedge[0], 1u);

    {
        ScopedReader reader(buf);
        unsigned int formId = 0;
        (*(void(__fastcall**)(ScopedReader*, unsigned int*))((char*)reader.data[0] + 0x60))(&reader, &formId);
        if (formId != 0) {
            void* mgr = BSNavmeshInfoMap_pInstance;
            this->coverEdgeEdgeHandle = (*(void*(__fastcall**)(void*, unsigned int))(*(char**)mgr + 0x10))(mgr, formId);
        } else {
            this->coverEdgeEdgeHandle = nullptr;
        }
        (*(void(__fastcall**)(ScopedReader*, char*))((char*)reader.data[0] + 0x30))(&reader, (char*)&this->coverEdgeTriangle);
        (*(void(__fastcall**)(ScopedReader*, char*))((char*)reader.data[0] + 0x28))(&reader, (char*)&this->coverEdgeEdgeIndex);
        buf->LoadDataEndian(&this->coverEdgeCoverKey[0], 4u);
        buf->LoadDataEndian(&this->coverEdgeVertexArray[0], 0x18u);
        buf->LoadDataEndian(&this->coverEdgeNormal[0], 0xCu);
        buf->LoadDataEndian(&this->coverEdgeEdgeVector[0], 0xCu);
        buf->LoadDataEndian(&this->coverEdgeLength[0], 4u);
    }

    BGSLoadGameBuffer_LoadFormID_Actor_BSUntypedPointerHandle_21_5(buf, &this->actorHandle);
    buf->LoadDataEndian(&this->coverLocation[0], 0xCu);
    buf->LoadDataEndian(&this->attackLocation[0], 0xCu);
    buf->LoadDataEndian(&this->threatLocation[0], 0xCu);
    buf->LoadDataEndian(&this->coverMapKey[0], 4u);
    buf->LoadDataEndian(&this->unk94[0], 4u);
    buf->LoadDataEndian(&this->coverOffset[0], 4u);

    return (unsigned int)(bool)(sub_1408127e0(((Struct_140814d90_DAT_143254a78*)(*(char**)&pCombatManager))->coverMap, this));
}

// sub_140816c80  name: CombatCoverLocation::GetObjectType  // src: LE_MAP (?GetObjectType@CombatCoverLocation@@UBEIXZ, matched by vtable slot 0x2 of CombatCoverLocation)
// sub_140816c80: thread-safe cached static lookup of "CombatCoverLocation" (TLS-indexed guard fast path)
unsigned CombatCoverLocation::GetObjectType_140816c80() {
    SKD_FN(140816c80);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
        ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
        Struct_140816c80_threadBlock* threadBlock = (Struct_140816c80_threadBlock*)tlsp[tlsSlot];  // src: GUESS (medium) per-thread data block
        // Fast path: the cached value is valid once the guard's generation is current.
        if (CombatCoverLocation_GetObjectType_16c80_guard <= threadBlock->initThreadEpoch)
            return CombatCoverLocation_GetObjectType_16c80_static_int;
        crt_Init_thread_header(&CombatCoverLocation_GetObjectType_16c80_guard);
        if (CombatCoverLocation_GetObjectType_16c80_guard != -1)
            return CombatCoverLocation_GetObjectType_16c80_static_int;
        CombatCoverLocation_GetObjectType_16c80_static_int = BSCRC32_Hash("CombatCoverLocation");
        crt_Init_thread_footer(&CombatCoverLocation_GetObjectType_16c80_guard);
        return CombatCoverLocation_GetObjectType_16c80_static_int;
    } catch (...) {
        throw;
    }
}

// sub_140814900  name: CombatCoverLocation::CombatCoverLocation  // src: GUESS (confidence: high) (Source comment names it as the constructor; sets vtables, copies fields from edge and segment, returns this)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140814900: CombatCoverLocation constructor
CombatCoverLocation* CombatCoverLocation::Construct_140814900(void* a2__p, const Struct_140814900* segment /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    SKD_FN(140814900);
    Struct_140814900_a1* self = (Struct_140814900_a1*)this;
    const Struct_140814900_a2* edge = (const Struct_140814900_a2*)a2__p;
    *(void**)self = vtbl_1417fffb8;
    ((CombatCoverLocation*)self)->_refCount = 0;  // src: GUESS (confidence: low) (read off the code: member CombatCoverLocation)
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);

    *(void**)self = vtbl_1419452d8;
    self->coverHeightSteps = edge->coverHeightSteps;
    self->coverEdgeEdgeHandle = edge->coverEdgeEdgeHandle;
    self->coverEdgeTriangle = edge->coverEdgeTriangle;
    self->coverEdgeEdgeIndex = edge->coverEdgeEdgeIndex;
    self->coverEdgeCoverKey = edge->unk20;
    self->coverEdgeVertexArray = edge->coverEdgeVertexArray;
    self->unk38 = edge->unk28;
    self->unk3C = edge->unk2C;
    self->unk40 = edge->unk30;
    self->unk44 = edge->unk34;
    self->unk48 = edge->unk38;
    self->coverEdgeNormal = edge->coverEdgeNormal;
    self->unk50 = edge->unk40;
    self->unk54 = edge->unk44;
    self->coverEdgeEdgeVector = edge->coverEdgeEdgeVector;
    self->unk5C = edge->unk4C;
    self->unk60 = edge->unk50;
    self->coverEdgeLength = edge->coverEdgeLength;

    self->actorHandle = 0;

    self->coverLocation = NiPoint3_ZERO;
    self->unk70 = g_HighProcessData_ctor_float;
    self->unk74 = g_HighProcessData_ctor_float_2;

    self->attackLocation = NiPoint3_ZERO;
    self->unk7C = g_HighProcessData_ctor_float;
    self->unk80 = g_HighProcessData_ctor_float_2;

    *(uint64_t*)&((Struct_140814900_a1_2*)self)->unk84 = 0;
    *(uint64_t*)&((Struct_140814900_a1_2*)self)->unk8C = 0;
    self->flags = 0;
    self->radius = radius;

    _ReadWriteBarrier();

    self->actorHandle = segment->unk00;
    ((Struct_140814900_a1_2*)self)->unk84 = segment->unk28;
    self->unk88 = segment->unk2C;
    ((Struct_140814900_a1_2*)self)->unk8C = segment->unk30;
    self->coverMapKey = edge->unk20;

    uint32_t flags = self->flags;
    if (((Struct_140814900_a2_b*)edge)->unk03 != 0)
        flags |= 2;
    else
        flags &= ~2u;
    self->flags = flags;

    if (((Struct_140814900_a2_b*)edge)->unk03 != 0 || *(const uint8_t*)((const char*)edge + 0x00) < (const uint8_t)segment->unk10)
        self->flags = flags | 1;
    else
        self->flags = flags & ~1u;

    return (CombatCoverLocation*)self;
}
