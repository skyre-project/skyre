// name: TESNPC::GetFaceGenGeomFileName  // src: LE_MAP (?GetFaceGenGeomFileName@TESNPC@@QAE_NPAD@Z, matched by unique string "Meshes?Actors?Character?FaceGenData?FaceGeom?%s?...")
// sub_1403c2e00 -- walk to the end of the +0x1f0 chain, then format the FaceGeom mesh path for it into `buf`
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
extern "C" TESFile* TESForm_GetFile(TESForm*, int);  // 1401e5ae0
extern "C" bool TESFile_TestRecordFlagsBit9(void*);  // 1401ce420
extern "C" int crt_sprintf_s_18990(char*, unsigned long long, const char*, ...);  // 140118990
extern "C" char str_14185f3b0[];
extern "C" bool sub_1403c2e00(TESNPC* p, char* buf) {
    if (p->faceNPC != nullptr) {
        do {
            p = p->faceNPC;
            if (p != 0) {
                TESNPC* n;  // src: GUESS (confidence: low) (read off the code: n -> TESNPC)
                while ((n = p->faceNPC) != 0) p = n;
            }
        } while (p->faceNPC != nullptr);
    }
    TESFile* f = TESForm_GetFile(p, 0);
    if (f != 0) {
        unsigned id = p->formID;
        bool c = TESFile_TestRecordFlagsBit9(f);
        unsigned m = 0xffffff;
        if (c) m = 0xfff;
        crt_sprintf_s_18990(buf, 0x104, str_MeshesActorsCharacterFaceGenDataFaceGeomSX, (long long)&f->fileName[0], m & id);
        return true;
    }
    return false;
}
