// BGSTerrainUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainUtils.h
#include "types/BGSTerrainUtils.h"
#include <windows.h>
#include "types/BSIStream.h"
#include "global_names.h"  // global names
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" char DAT_1418e3210[];
extern "C" char str_1418e3268[];
extern "C" char DAT_1418e32f8[];
namespace {
// Struct_14051cd40_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051cd40_out_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14051cd40_out_2) == 0x10, "Struct_14051cd40_out_2 layout");
}
namespace {
// Struct_14051cd40_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051cd40_out {
    char isLoaded;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];
    unsigned char unk02[0x2];           // 02
    unsigned char unk04[0x4];           // 04
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14051cd40_out) == 0x18, "Struct_14051cd40_out layout");
}
extern "C" char DAT_1418e3548[];
extern "C" BSIStream* BSIStream_ctor_e46b0(void* stream /* src: GUESS (medium) */, const char* path /* src: GUESS (high) */, void* mode /* src: GUESS (low) */);
extern "C" unsigned int BSIOStreamTraits_Read(void* data /* src: GUESS (low) */, void* dst /* src: GUESS (low) */, unsigned int width /* src: GUESS (low) */);
extern "C" void BSIStream_dtor(void* self /* src: GUESS (high) */);
// 140fe48a0
namespace {
struct LodHolder {
    char handle[8];  // src: GUESS (low)
    char lodData[24];  // src: GUESS (low)
    ~LodHolder() { BSIStream_dtor(this); }  // BSIStream destructor
};
}

// sub_14051c8b0  name: BGSTerrainUtils::BuildMeshFileName  // src: LE_MAP (?BuildMeshFileName@BGSTerrainUtils@@SAXPADIPBDFFI@Z, matched by unique string "Data?Meshes?Terrain?%s?%s.%i.%i.%i.BTR")
// Forwards terrain BTR path formatting to sub_140118990 (sprintf_s-style).
// static
int BGSTerrainUtils::BuildMeshFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (medium) */, const char* path /* src: GUESS (low) */, short gridX /* src: GUESS (low) */, short gridY /* src: GUESS (low) */, int level /* src: GUESS (low) */) {
    SKD_FN(14051c8b0);
    // fmt is the global DAT_1418e3210 (third argument); path is passed twice, as the call shape shows.
    return crt_sprintf_s_18990(dst, cap, str_DataMeshesTerrainSSIIIBTR, path, path, level, gridX, gridY);
}

// sub_14051c8f0  name: BGSTerrainUtils::BuildDiffuseTextureFileName  // src: LE_MAP (?BuildDiffuseTextureFileName@BGSTerrainUtils@@SAXPADIPBDFFI@Z, matched by unique string "Data?Textures?Terrain?%s?%s.%i.%i.%i.DDS")
// Builds "Data\Textures\Terrain\%s\%s.%i.%i.%i.DDS" into dst via sub_140118990.
// static
int BGSTerrainUtils::BuildDiffuseTextureFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (medium) */, const char* worldName /* src: GUESS (medium) */, short cellX /* src: GUESS (low) */, short cellY /* src: GUESS (low) */, int lodLevel /* src: GUESS (low) */) {
    SKD_FN(14051c8f0);
    return crt_sprintf_s_18990(dst, cap, "Data\\Textures\\Terrain\\%s\\%s.%i.%i.%i.DDS", worldName, worldName, lodLevel, cellX, cellY);
}

// sub_14051c930  name: BGSTerrainUtils::BuildNormalTextureFileName  // src: LE_MAP (?BuildNormalTextureFileName@BGSTerrainUtils@@SAXPADIPBDFFI@Z, matched by unique string "Data?Textures?Terrain?%s?%s.%i.%i.%i_n.DDS")
// Builds the terrain texture path "Data\Textures\Terrain\%s\%s.%i.%i.%i_n.DDS" via sprintf_s.
// static
int BGSTerrainUtils::BuildNormalTextureFileName(char* dst /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, const char* worldspace /* src: GUESS (medium) */, short cellX /* src: GUESS (low) */, short cellY /* src: GUESS (low) */, int level /* src: GUESS (low) */) {
    SKD_FN(14051c930);
    return crt_sprintf_s_18990(dst, cap, str_DataTexturesTerrainSSIIINDDS, worldspace, worldspace, level, (int)cellX, (int)cellY);
}

// sub_14051ca70  name: BGSTerrainUtils::BuildLocalTerrainMeshFileName  // src: FO4_PDB (BGSTerrainUtils::BuildLocalTerrainMeshFileName, string sim 0.83)
// sub_14051ca70: formats "Data\Meshes\Terrain\%s\Local\%s.%i.%i.BLT" into a1 (sprintf_s wrapper).
// static
int BGSTerrainUtils::BuildLocalTerrainMeshFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* worldspace /* src: GUESS (medium) */, short gridX /* src: GUESS (medium) */, short gridY /* src: GUESS (medium) */) {
    SKD_FN(14051ca70);
    // worldspace name is used for both %s slots; grid coords fill the %i.%i pair
    return crt_sprintf_s_18990(dst, cap, "Data\\Meshes\\Terrain\\%s\\Local\\%s.%i.%i.BLT", worldspace, worldspace, (int)gridX, (int)gridY);
}

// sub_14051cab0  name: BGSTerrainUtils::BuildObjectMeshFileName  // src: LE_MAP (?BuildObjectMeshFileName@BGSTerrainUtils@@SAXPADIPBDFFI@Z, matched by unique string "Data?Meshes?Terrain?%s?Objects?%s.%i.%i.%i.BTO")
// Formats "Data\Meshes\Terrain\%s\Objects\%s.%i.%i.%i.BTO" into dst via sub_140118990.
// static
int BGSTerrainUtils::BuildObjectMeshFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (medium) */, const char* worldspaceName /* src: GUESS (medium) */, short cellX /* src: GUESS (medium) */, short cellY /* src: GUESS (medium) */, int level /* src: GUESS (medium) */) {
    SKD_FN(14051cab0);
    return crt_sprintf_s_18990(dst, cap, str_DataMeshesTerrainSObjectsSIIIBTO, worldspaceName, worldspaceName, level, (int)cellX, (int)cellY);
}

// sub_14051cb50  name: BGSTerrainUtils::BuildTreeMeshFileName  // src: LE_MAP (?BuildTreeMeshFileName@BGSTerrainUtils@@SAXPADIPBDFFI@Z, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// static
int BGSTerrainUtils::BuildTreeMeshFileName(char* apBuf /* name src: FO4_PDB */, unsigned int auiBufLen /* name src: FO4_PDB */, const char* apWorldName /* name src: FO4_PDB */, short asCellOriginX /* name src: FO4_PDB */, short asCellOriginY /* name src: FO4_PDB */, int auiDimension /* name src: FO4_PDB */) {
    SKD_FN(14051cb50);
    // format: Data\Meshes\Terrain\<worldspace>\Trees\<worldspace>.<level>.<x>.<y>.BTT
    return crt_sprintf_s_18990(apBuf, auiBufLen, "Data\\Meshes\\Terrain\\%s\\Trees\\%s.%i.%i.%i.BTT", apWorldName, apWorldName, auiDimension, (int)asCellOriginX, (int)asCellOriginY);
}

// sub_14051cbf0  name: BGSTerrainUtils::BuildDiffuseSourceTextureFileName  // src: FO4_PDB (BGSTerrainUtils::BuildDiffuseSourceTextureFileName, Diaphora partial match (Local affinity, ratio 0.716), agrees with candidate rank 1)
// static
int BGSTerrainUtils::BuildDiffuseSourceTextureFileName(char* apBuf /* name src: FO4_PDB */, unsigned int auiBufLen /* name src: FO4_PDB */, const char* apWorldName /* name src: FO4_PDB */, short asCellOriginX /* name src: FO4_PDB */, short asCellOriginY /* name src: FO4_PDB */, int auiDimension /* name src: FO4_PDB */) {
    SKD_FN(14051cbf0);
    // Terrain texture path: Terrain\<ws>\<ws>.<level>.<x>.<y>.DDS
    return crt_sprintf_s_18990(apBuf, auiBufLen, "..\\Source\\DDSTextures\\Terrain\\%s\\%s.%i.%i.%i.DDS", apWorldName, apWorldName, auiDimension, asCellOriginX, asCellOriginY);
}

// sub_14051cc30  name: BGSTerrainUtils::BuildNormalSourceTextureFileName  // src: FO4_PDB (BGSTerrainUtils::BuildNormalSourceTextureFileName, Diaphora partial match (Local affinity, ratio 0.788), agrees with candidate rank 1)
// sub_14051cc30: formats a terrain DDS texture path (DDSTextures\Terrain\<name>\<name>.<a6>.<a4>.<a5>_n.DDS) into a1 via sub_140118990.
// static
int BGSTerrainUtils::BuildNormalSourceTextureFileName(char* apBuf /* name src: FO4_PDB */, unsigned int auiBufLen /* name src: FO4_PDB */, const char* apWorldName /* name src: FO4_PDB */, short asCellOriginX /* name src: FO4_PDB */, short asCellOriginY /* name src: FO4_PDB */, int auiDimension /* name src: FO4_PDB */) {
    SKD_FN(14051cc30);
    return crt_sprintf_s_18990(apBuf, auiBufLen, "..\\Source\\DDSTextures\\Terrain\\%s\\%s.%i.%i.%i_n.DDS", apWorldName, apWorldName, auiDimension, asCellOriginX, asCellOriginY);
}

// sub_14051ccd0  name: BGSTerrainUtils::BuildVisDataFileName  // src: FO4_PDB (BGSTerrainUtils::BuildVisDataFileName, string sim 0.83)
// sub_14051ccd0: formats "Data\Vis\%s\%s.%i.%i.VIS" into dst via sub_140118990 (sprintf_s).
// static
int BGSTerrainUtils::BuildVisDataFileName(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, short major /* src: GUESS (low) */, short minor /* src: GUESS (low) */) {
    SKD_FN(14051ccd0);
    // The format takes the name twice: once for the directory and once for the file stem.
    return crt_sprintf_s_18990(dst, cap, "Data\\Vis\\%s\\%s.%i.%i.VIS", name, name, (int)major, (int)minor);
}

// sub_14051cd40  name: BGSTerrainUtils::ReadSettingsFile  // src: LE_MAP (?ReadSettingsFile@BGSTerrainUtils@@SA?AUBGSTerrainSettings@@PBD@Z, rv3 audit: correction of the n3 string-pair name (BuildSettingsFileName is inlined here); hand check: same body as FO4 ReadSettingsFile 0x1407caf20)
// LODSettings loader: formats "LODSettings\%s.LOD", zeroes out-struct, reads 5 fields if the file opens.
// static
char* BGSTerrainUtils::ReadSettingsFile(void* out__p, const char* lodName /* src: GUESS (high) */) {
    SKD_FN(14051cd40);
    Struct_14051cd40_out* out /* src: GUESS (high) */ = (Struct_14051cd40_out*)out__p;
    char path[272];  // src: GUESS (high) -- formatted "LODSettings\%s.LOD"
    LodHolder holder;  // src: GUESS (medium)
    ((int (*)(char* dst /* src: GUESS (high) */, unsigned long long cap /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, ...))crt_sprintf_s_18990)(path, 0x104, str_LODSettingsSLOD, lodName);
    // zero the out-struct before reading
    out->isLoaded = 0;
    *(int*)&out->unk02 = 0;
    out->unk08 = 0;
    out->unk10 = 0;
    // open the LOD file through the stream held in holder
    BSIStream_ctor_e46b0(holder.handle, path, 0);
    if (holder.lodData[8]) {
        BSIOStreamTraits_Read(holder.lodData, &out->unk02, 2);  // src: GUESS (low)
        BSIOStreamTraits_Read(holder.lodData, &out->unk04, 2);  // src: GUESS (low)
        BSIOStreamTraits_Read(holder.lodData, &out->unk08, 4);  // src: GUESS (low)
        BSIOStreamTraits_Read(holder.lodData, ((Struct_14051cd40_out_2*)out)->unk0C, 4);  // src: GUESS (low)
        BSIOStreamTraits_Read(holder.lodData, &out->unk10, 4);  // src: GUESS (low)
        out->isLoaded = 1;
    } else {
        out->isLoaded = 0;
    }
    return (char*)out;  // src: GUESS (low)
}
