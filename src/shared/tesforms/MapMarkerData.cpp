// MapMarkerData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMarkerData.h
#include "types/MapMarkerData.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESFullName.h"
#include <new>
#include "field_vcall_ref_extra_handle.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/TESFile.h"
#include "types/BaseFormComponent.h"
extern "C" char vtbl_1417e1430[];
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void BaseFormComponent_dtor_46400(void*);  // 140146400
namespace {
struct Base {
    void* vptr;
    Base() { vptr = vtbl_1417e1430; }
    ~Base() { BaseFormComponent_dtor_46400(this); }
};
}
namespace {
struct FixedStr {
    void* p;
    FixedStr() { BGSLocalizedString_ctor(this); }
};
}
namespace {
struct FullName : Base {
    FixedStr name;
    unsigned len;
    FullName() { len = 0; }
};
}
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" char vtbl_1417df548[];
struct TESFile;
struct TESFullName;
namespace {
}
extern "C" void TESFullName_LoadFullNameChunk(TESFullName*, TESFile*);  // 1401e83d0
struct BaseFormComponent;
namespace {
// Struct_140190a40_rhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140190a40_rhs {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x2];           // 10  src: SHAPE (embedded object: address only)
    unsigned short unk12;               // 12
};
static_assert(sizeof(Struct_140190a40_rhs) == 0x14, "Struct_140190a40_rhs layout");
}
namespace {
// Struct_140190a40_lhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of MapMarkerData at the same offsets
struct Struct_140190a40_lhs {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10
    unsigned char _pad_11[0x1];
    unsigned short type;  // 12
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140190a40_lhs) == 0x18, "Struct_140190a40_lhs layout");
}
extern "C" bool TESFullName_CompareComponent(void*, BaseFormComponent*);  // 1401e8370
namespace {
// Struct_140190b50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140190b50_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140190b50_self) == 0x18, "Struct_140190b50_self layout");
}

// sub_140190870  name: MapMarkerData::MapMarkerData  // src: LE_MAP (??0MapMarkerData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* MapMarkerData::Construct() {
    SKD_FN(140190870);
    TESFullName* self = (TESFullName*)this;
    return new ((void*)self) FullName();
}

// sub_1401908c0  name: MapMarkerData::~MapMarkerData  // src: FO4_PDB (??1MapMarkerData@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 12.3)
void MapMarkerData::Destruct() {
    SKD_FN(1401908c0);
    TESFullName* self = (TESFullName*)this;
    *((void**)self) = vtbl_1417e1430;
    BSFixedString_Release((char*)&self->fullName);
    *((void**)self) = vtbl_1417df548;
}

// sub_140190900  name: MapMarkerData::Load  // src: LE_MAP (?Load@MapMarkerData@@QAE_NPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
char MapMarkerData::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140190900);
    MapMarkerData* self = this;
    if (!apFile) return 0;
    if ((unsigned)apFile->GetCurrentSubRecordType() != 0x4B524D58) return 0;  // 'XRMK'
    if (!apFile->NextChunk()) return 0;
    if ((unsigned)apFile->GetCurrentSubRecordType() == 0x4D414E46) {  // 'NAMF'
        apFile->ReadData(&self->flags, 1);
        self->originalFlags = self->flags;  // mirror NAMF byte
        if (!apFile->NextChunk()) return 0;
    }
    if ((unsigned)apFile->GetCurrentSubRecordType() != 0x4C4C5546) return 0;  // 'FULL'
    TESFullName_LoadFullNameChunk((TESFullName*)self, apFile);
    if (!apFile->NextChunk() || (unsigned)apFile->GetCurrentSubRecordType() != 0x4D414E54) return 0;  // 'NTAM'
    apFile->ReadData(&self->type, 2);
    if (*(char*)&apFile->isBigEndian) self->type = _rotr16(self->type, 8);
    return 1;
}

// sub_140190a40  name: MapMarkerData::Compare  // src: FO4_PDB (order: between 140190900 and 140190b00; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 69, here 70)
// Compares a leading status check first, then two small header fields at +0x10 and +0x12.
// sub_140190a40: returns true if sub_1401e8370() is nonzero or the byte at +0x10 or word at +0x12 differ between a1 and a2.
bool MapMarkerData::Compare(BaseFormComponent* rhs /* src: GUESS (low) */) {
    SKD_FN(140190a40);
    Struct_140190a40_lhs* lhs /* src: GUESS (low) */ = (Struct_140190a40_lhs*)this;
    if (TESFullName_CompareComponent(lhs, rhs))
        return true;
    return lhs->flags != *((unsigned char*)((Struct_140190a40_rhs*)rhs)->unk10) || lhs->type != ((Struct_140190a40_rhs*)rhs)->unk12;
}

// sub_140190b50  name: MapMarkerData::SetTravelLoc  // src: LE_MAP (matched by hand, confidence: medium: body, callers; MapMarkerData::SetTravelLoc: sets bit 1 (can travel to) of the marker's flags; AddToMap and EnableFastTravel call it)
// +0x10 is the low byte of threadSafeFileMap; only bit 1 is touched here.
// sub_140190b50: set (flag != 0) or clear bit 1 of the byte at +0x10.
void MapMarkerData::SetTravelLoc(char flag /* src: GUESS (medium) */) {
    SKD_FN(140190b50);
    TESFullName* self /* src: GUESS (medium) */ = (TESFullName*)this;
    unsigned char flagByte = *(unsigned char*)&(((Struct_140190b50_self*)self)->unk10);  // src: GUESS (medium)
    *(unsigned char*)&(((Struct_140190b50_self*)self)->unk10) = flag ? (flagByte | 2) : (flagByte & 0xFD);
}
