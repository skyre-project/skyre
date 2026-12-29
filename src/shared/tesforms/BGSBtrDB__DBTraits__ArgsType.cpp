// BGSBtrDB__DBTraits__ArgsType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtrDB__DBTraits__ArgsType.h
#include "types/BGSBtrDB__DBTraits__ArgsType.h"
#include "types/TESForm.h"
#include "types/Struct_140510210.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
namespace {
// Struct_140510210_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140510210_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140510210_unk00) == 0x10, "Struct_140510210_unk00 layout");
}
namespace {
}
extern "C" int BGSTerrainUtils_BuildDiffuseTextureFileName(void* out, unsigned int size, const char* src, short a4, short a5, int a6);
extern "C" int BGSTerrainUtils_BuildNormalTextureFileName(void* out, unsigned int size, const char* src, short a4, short a5, int a6);
extern "C" int BSTextureDB_Request(const char* name, void* out, bool p3, char p4, unsigned int p5, unsigned int p6, unsigned char p7);
// 140fd3840
namespace {
struct Buf {
    char d[272];
    ~Buf() {}
};
}
namespace {
// Struct_140510380_srcRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140510380_srcRecord {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140510380_srcRecord) == 0x20, "Struct_140510380_srcRecord layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* node);
namespace {
// Struct_140510400_self: a record only this function uses, as far as it is known; src: SHAPE (used as BGSBtrDB::DBTraits::ArgsType by the code it comes from or goes to, field names from there)
struct Struct_140510400_self {
    unsigned char _pad_0[0x10];
    unsigned char diffuse[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char normal[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140510400_self) == 0x20, "Struct_140510400_self layout");
}
extern "C" long long BSResource_WaitForStreamReady(void* p, bool b);
extern "C" char DAT_1431fd0a0[];

// sub_140510210  name: BGSBtrDB::DBTraits::ArgsType::ArgsType  // src: LE_MAP (??0ArgsType@DBTraits@BGSBtrDB@@QAE@PAVBGSTerrainNode@@HFF@Z, matched by call graph: the one unmatched caller of a matched callee)
// Builds a 272-byte path/name record via two vtable-resolved sub-calls, each followed by sub_140fd3840, returns a1.
void* BGSBtrDB__DBTraits__ArgsType::ArgsType(Struct_140510210* owner /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, short posX /* src: GUESS (low) */, short posY /* src: GUESS (low) */) {
    SKD_FN(140510210);
    BGSBtrDB__DBTraits__ArgsType* out /* src: GUESS (medium) */ = this;
    Buf buf;
    out->node = owner;
    out->cellX = posX;
    out->cellY = posY;
    out->diffuse = 0;
    out->normal = 0;
    TESForm* node = (TESForm*)((Struct_140510210_unk00*)owner->unk00)->unk08;  // src: GUESS (low)
    void* nameA = (void*)node->GetFormEditorID();  // src: GUESS (low)
    BGSTerrainUtils_BuildDiffuseTextureFileName(buf.d, 0x104, (const char*)nameA, posX, posY, flags);  // TESWorldSpace::FormatTerrainLODTexturePath
    BSTextureDB_Request(buf.d, &out->diffuse, true, 0, 3, 0, 0);  // LoadTextureByName
    void* nameB = (void*)node->GetFormEditorID();  // src: GUESS (low)
    BGSTerrainUtils_BuildNormalTextureFileName(buf.d, 0x104, (const char*)nameB, posX, posY, flags);  // BuildTerrainNormalMapPath
    BSTextureDB_Request(buf.d, &out->normal, true, 0, 3, 0, 0);  // LoadTextureByName
    return out;
}

// sub_140510380  name: BGSBtrDB::DBTraits::ArgsType::operator=  // src: FO4_PDB (order: between 140510210 and 140510400; position, no other candidate close, 1 direct neighbour paired; FO4 size 74, here 108)
// sub_140510380: move-assign of a 0x20-byte record (qword +0, dwords +8/+0xC, ptrs +0x10/+0x18 released via sub_14024dc20); returns dst.
char* BGSBtrDB__DBTraits__ArgsType::sub_140510380(void* srcRecord__p) {
    SKD_FN(140510380);
    Struct_140510380_srcRecord* dstRecord /* src: GUESS (medium) */ = (Struct_140510380_srcRecord*)this;
    Struct_140510380_srcRecord* srcRecord /* src: GUESS (medium) */ = (Struct_140510380_srcRecord*)srcRecord__p;
    dstRecord->unk00 = srcRecord->unk00;
    dstRecord->unk08 = srcRecord->unk08;
    dstRecord->unk0C = srcRecord->unk0C;
    char* srcPtr1 = (char*)srcRecord->unk10;  // src: GUESS (medium)
    NiRefObject* oldPtr1 = (NiRefObject*)dstRecord->unk10;  // src: GUESS (medium)
    if (srcPtr1 != (char*)oldPtr1) {
        // Transfer ownership of the first pointer; release the old one.
        srcRecord->unk10 = 0;
        dstRecord->unk10 = srcPtr1;
        ReleasePooledNodeRef(oldPtr1);
    }
    char* srcPtr2 = (char*)srcRecord->unk18;  // src: GUESS (medium)
    NiRefObject* oldPtr2 = (NiRefObject*)dstRecord->unk18;  // src: GUESS (medium)
    if (srcPtr2 != (char*)oldPtr2) {
        // Transfer ownership of the second pointer; release the old one.
        srcRecord->unk18 = 0;
        dstRecord->unk18 = srcPtr2;
        ReleasePooledNodeRef(oldPtr2);
    }
    return (char*)dstRecord;  // src: GUESS (low)
}

// sub_140510400  name: BGSBtrDB::DBTraits::ArgsType::WaitForTextures  // src: FO4_PDB (BGSBtrDB::DBTraits::ArgsType::WaitForTextures, Diaphora partial match (Local affinity, ratio 0.746), agrees with candidate rank 1)
long long BGSBtrDB__DBTraits__ArgsType::WaitForTextures() {
    SKD_FN(140510400);
    Struct_140510400_self* self = (Struct_140510400_self*)this;
    BSResource_WaitForStreamReady(&self->diffuse, true);
    BSResource_WaitForStreamReady(&self->normal, true);
    return BSResource_WaitForStreamReady(BGSTerrainChunk_NoiseTextureHandle, true);
}
