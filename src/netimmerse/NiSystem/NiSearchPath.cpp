// NiSearchPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSearchPath.h
#include "types/NiSearchPath.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eaf0d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eaf0d0_this {
    unsigned char _pad_0[0x110];
    unsigned char alternatePath[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eaf0d0_this) == 0x118, "Struct_140eaf0d0_this layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_143281460[];
extern "C" char* NiFilename_ctor(void* dst, const char* src);  // 140eb0090
extern "C" void NiFilename_GetFullPath(char* dir, void* outList /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */);  // 140eb0100
extern "C" bool ReturnFalse_ad760(void* list /* src: GUESS (low) */);  // 140ead760
namespace {
struct Locals {
    char dir[0x100];  // src: GUESS (medium)
    char dest[0x203];  // src: GUESS (medium)
    char second[0x10d];  // src: GUESS (medium)
    char tmp[0x410];  // src: GUESS (medium)
};
}
extern "C" char vtbl_141a41640[];
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
// sub_140eaefd0: copy name into a1+0xC via strncpy_s (IAT), else clear first byte; tail-call sub_140ead760
namespace {
// Struct_140eaefd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eaefd0_obj {
    unsigned char _pad_0[0xC];
    unsigned char filePath;  // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
};
static_assert(sizeof(Struct_140eaefd0_obj) == 0x10, "Struct_140eaefd0_obj layout");
}
extern "C" __declspec(dllimport) int strncpy_s(char* dst, unsigned __int64 size, const char* src, unsigned __int64 count);
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
#pragma optimize("t", on)

// sub_140eaf0d0  name: NiSearchPath::GetNextSearchPath  // src: LE_MAP (?GetNextSearchPath@NiSearchPath@@UAE_NPADI@Z, matched by vtable slot 0x2 of NiSearchPath)
// sub_140eaf0d0 -- build a path set for the current search stage (stage at +8) and hand it to
// sub_140eb0100, then advance the stage.  Stage 0 uses the path at +0xc as is; 1 clears the dir;
// 2 uses the alternate dir (+0x110) plus the +0xc path as the second entry; 3 uses the alternate dir
// with an empty second entry; 4 uses the global string at 0x143281460 (fails when it is empty);
// other stages fail.
bool NiSearchPath::GetNextSearchPath(void* outList /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */) {
    SKD_FN(140eaf0d0);
    Locals L;  // src: GUESS (medium) scratch buffers for the path set
    NiFilename_ctor(L.dir, (char*)&this->filePath[0]);
    switch (this->nextPath) {
    case 0:
        break;
    case 1:
        strcpy_s(L.dest, 3, str_Empty_19);
        strcpy_s(L.dir, 0x100, str_Empty_19);
        break;
    case 2:
        strcpy_s(L.dest, 3, str_Empty_19);
        strcpy_s(L.dir, 0x100, (char*)((Struct_140eaf0d0_this*)this)->alternatePath);
        NiFilename_ctor(L.tmp, (char*)&this->filePath[0]);
        strcpy_s(L.second, 0x100, L.tmp);
        break;
    case 3:
        strcpy_s(L.dest, 3, str_Empty_19);
        strcpy_s(L.dir, 0x100, (char*)((Struct_140eaf0d0_this*)this)->alternatePath);
        strcpy_s(L.second, 0x100, str_Empty_19);
        break;
    case 4:
        if (!NiSearchPath_ms_acDefPath[0]) return false;
        strcpy_s(L.dest, 3, str_Empty_19);
        strcpy_s(L.dir, 0x100, NiSearchPath_ms_acDefPath);
        break;
    default:
        return false;
    }
    NiFilename_GetFullPath(L.dir, outList, mode);
    ReturnFalse_ad760(outList);
    ++this->nextPath;  // advance to the next search stage
    return true;
}

// sub_140eaf260  name: NiSearchPath::`scalar deleting destructor'  // src: LE_MAP (??_GNiSearchPath@@UAEPAXI@Z, matched by vtable slot 0x0 of NiSearchPath)
// sub_140eaf260 -- NiSearchPath scalar-deleting dtor: set vtable, delete (0x218 bytes) if flag&1.
NiSearchPath* NiSearchPath::DeletingDtor(unsigned int flags) {
    SKD_FN(140eaf260);
    *((void**)this) = vtbl_141a41640;
    if (flags & 1) operator_delete_sized(this, 0x218);
    return this;
}

// sub_140eaefd0  name: NiSearchPath::SetFilePath  // src: FO4_PDB (NiSearchPath::SetFilePath, Diaphora partial match (Local affinity, ratio 0.933), agrees with candidate rank 1)
// sub_140eaefd0: copy name into a1+0xC via strncpy_s (IAT), else clear first byte; tail-call sub_140ead760
bool NiSearchPath::SetFilePath(const char* pcFilePath /* name src: FO4_PDB */) {
    SKD_FN(140eaefd0);
    Struct_140eaefd0_obj* obj /* src: GUESS (medium) */ = (Struct_140eaefd0_obj*)this;
    bool result;  // uninitialised on the empty-name path; kept as in the original
    // name buffer lives at obj+0xC; copy up to 0x103 chars when a non-empty name is given
    if (pcFilePath && *pcFilePath) {
        strncpy_s((char*)&obj->filePath, 0x104, pcFilePath, 0x103);
        return ((bool (*)())ReturnFalse_ad760)();
    } else {
        obj->filePath = 0;
    }
    return result;
}

// sub_140eaf020  name: NiSearchPath::SetReferencePath  // src: FO4_PDB (NiSearchPath::SetReferencePath, Diaphora partial match (Local affinity, ratio 0.837), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140eaf020: copies a path into a1+0x110 (after resolving it via helpers); else clears the byte at +0x110.
char NiSearchPath::SetReferencePath(char* pcReferencePath /* name src: FO4_PDB */) {
    SKD_FN(140eaf020);
    char* self /* src: GUESS (medium) */ = (char*)this;
    char ret;  // src: GUESS (low)
    // ONE 0x410 path object (retail rsp0-0x418): Dir (+0x0), pathPart (+0x103), Destination (+0x203); sub_140eb0090
    // initialises all three parts (writes +0x303)
    struct {
        char Dir[259];
        char v5[256];
        char Destination[525];
    } path;
    static_assert(sizeof(path) == 0x410, "retail size");
    char(&Dir)[259] = path.Dir;
    char(&pathPart)[256] = path.v5;
    char(&Destination)[525] = path.Destination;
    if (pcReferencePath && *pcReferencePath) {
        NiFilename_ctor(&path, pcReferencePath);
        strcpy_s(Destination, 0x100u, str_Empty_19);
        strcpy_s(pathPart, 0x100u, str_Empty_19);
        ((void (*)(void* pathObj /* src: GUESS (low) */, void* outPath /* src: GUESS (low) */, void* extra /* src: GUESS (low) */))NiFilename_GetFullPath)(&path, self + 0x110, (char*)0x104);
        return ((bool (*)())ReturnFalse_ad760)();
    } else {
        self[0x110] = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_140eaf0c0  name: NiSearchPath::Reset  // src: FO4_PDB (order: between 140eaf020 and 140eaf0d0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 8, here 8)
void NiSearchPath::Reset() {
    SKD_FN(140eaf0c0);
    this->nextPath = 0;
}
