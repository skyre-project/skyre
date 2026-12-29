// name: TESObjectCELL::SaveRenderFailureData  // src: LE_MAP (matched by the unique string "%sEXT-%s-(%i, %i).txt"; FO4_PDB has the same name)
// sub_1402c6a00: writes a line about a picture that was too expensive to draw into the cell's text file in the folder RTF. The first line for
// another cell starts the file anew.
#include <string.h>
#include "cell_render_test.h"
#include "game_memory.h"
#include "types/BSFile.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
struct BSFile;

extern "C" const TESObjectCELL* DAT_1431df200;  // the cell of the last line; src: GUESS (confidence: high) (only used here)
extern "C" int DAT_141a41400;  // from the beginning (seek)
extern "C" int crt_sprintf_s_18990(char* text, size_t size, const char* format, ...);  // 140118990: sprintf_s
extern "C" BSFile* BSFile_ctor_be730(BSFile* self, const char* name, int mode, unsigned long long bufferSize, char unk4);  // 140ebe730: BSFile()
extern "C" unsigned int BSResource_DeleteFile(const void* path);  // 140ec0250: BSResource::DeleteFile
extern "C" unsigned int BSSystemDir_MakeDir(const void* path);  // 140ec0d80: makes a folder
extern "C" char NiMatrix3_ToEulerAnglesXYZ(void* rotation, void* x, void* y, void* z);  // 140eddc30: NiMatrix3::ToEulerAnglesXYZ

namespace {
const unsigned int kAllocationTag = 0x6A;
const int kWrite = 1;  // src: COMMONLIB (NiFile::OpenMode)
const int kAppend = 2;
const unsigned int kBufferSize = 0x2800;
const int kTextSize = 260;
const float kDegrees = 57.295776f;
const unsigned short kFlag_Interior = 1;  // src: COMMONLIB (TESObjectCELL::Flag)
const char kFolder[] = ".\\RTF\\";

struct CellCoordinates {  // EXTERIOR_DATA; src: COMMONLIB
    int cellX;
    int cellY;
};

__forceinline void BuildPath(char (&path)[kTextSize], const cellrender::RENDER_FAILURE_DATA* failure) {
    auto* cell = const_cast<TESObjectCELL*>(failure->cell);
    if (*(const unsigned char*)&cell->cellFlags & kFlag_Interior) {
        crt_sprintf_s_18990(path, sizeof(path), "%sINT-%s.txt", kFolder, cell->GetFormEditorID());
        return;
    }
    TESWorldSpace* worldSpace = cell->worldSpace;
    const auto* coordinates = (const CellCoordinates*)cell->cellData.unk00;
    const int y = coordinates ? coordinates->cellY : 0;
    const int x = coordinates ? coordinates->cellX : 0;
    crt_sprintf_s_18990(path, sizeof(path), "%sEXT-%s-(%i, %i).txt", kFolder, worldSpace->GetFormEditorID(), x, y);
}

__forceinline BSFile* OpenFile(const char* path, int mode) {
    auto* block = (BSFile*)game::Allocate(sizeof(BSFile));
    BSFile* file = block ? BSFile_ctor_be730(block, path, mode, kBufferSize, false) : nullptr;
    file->Open(nullptr, 0);
    return file;
}

__forceinline void Write(BSFile* file, char* text) { file->WriteF(text, strlen(text)); }

// Retail builds the titles and the line in one buffer.
__forceinline BSFile* OpenFileOf(const cellrender::RENDER_FAILURE_DATA* failure, const char* path, char (&text)[kTextSize]) {
    if (TESObjectCELL_SaveRenderFailureData_pLastFailedCell == failure->cell)
        return OpenFile(path, kAppend);
    BSResource_DeleteFile(path);
    BSFile* file = OpenFile(path, kWrite);
    file->seek_6(0, kInt32_0);
    crt_sprintf_s_18990(text, sizeof(text), "cell ID\tcamera pos\tcamera rot\tgeom count\ttri count\tnew pass count\tactive lights\r\n");
    Write(file, text);
    TESObjectCELL_SaveRenderFailureData_pLastFailedCell = failure->cell;
    return file;
}

__forceinline void WriteLine(BSFile* file, const cellrender::RENDER_FAILURE_DATA* failure, char (&text)[kTextSize]) {
    float angleX, angleY, angleZ;
    NiMatrix3_ToEulerAnglesXYZ((void*)&failure->rotation, &angleX, &angleY, &angleZ);
    const clib::NiPoint3& position = failure->position;
    const cellrender::Cost& cost = failure->cost;
    crt_sprintf_s_18990(text, sizeof(text), "(%08X)\t(%.2f, %.2f, %.2f)\t(%.2f, %.2f, %.2f)\t%i\t%i\t%i\t%i\t%i\r\n", failure->cell->formID, position.x, position.y,
                        position.z, angleX * kDegrees, angleY * kDegrees, angleZ * kDegrees, cost.milliseconds, cost.geometryCount, cost.triangleCount,
                        cost.newPassCount, cost.activeLights);
    Write(file, text);
}
}

extern "C" void sub_1402c6a00(const cellrender::RENDER_FAILURE_DATA* failure /* src: GUESS (high) */) {
    game::AllocationTag tag(kAllocationTag);
    if (!failure) {
        TESObjectCELL_SaveRenderFailureData_pLastFailedCell = nullptr;
        return;
    }
    BSSystemDir_MakeDir("RTF");
    char path[kTextSize];  // src: GUESS (high)
    BuildPath(path, failure);
    char text[kTextSize];  // src: GUESS (high)
    BSFile* file = OpenFileOf(failure, path, text);  // src: GUESS (high)
    WriteLine(file, failure, text);
    delete file;
}
