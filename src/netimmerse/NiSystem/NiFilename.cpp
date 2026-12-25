// NiFilename: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFilename.h
#include "types/NiFilename.h"
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
namespace {
}
extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
namespace {
// Struct_140eb0170_apcStr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb0170_apcStr {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x7];  // 01  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb0170_apcStr) == 0x8, "Struct_140eb0170_apcStr layout");
}

// sub_140eb0090  name: NiFilename::NiFilename  // src: FO4_PDB (NiFilename::NiFilename, Diaphora best match (Same low complexity and names, ratio 1.000), agrees with candidate rank 1)
// sub_140eb0090 -- split a path into the components of a 0x304-byte path record:
//   +0x000 dir[256], +0x100 drive[3], +0x103 ext[256], +0x203 fname[256], +0x303 extra dir (cleared).
// Returns the record.
char* NiFilename::Construct_140eb0090(const char* pcFullPath /* name src: FO4_PDB */) {
    SKD_FN(140eb0090);
    char* rec /* src: GUESS (medium) */ = (char*)this;
    rec[0x303] = 0;
    _splitpath_s(pcFullPath, rec + 0x100, 3, rec, 0x100, rec + 0x203, 0x100, rec + 0x103, 0x100);
    return rec;
}

// sub_140eb0110  name: NiFilename::Splitpath  // src: FO4_PDB (?Splitpath@NiFilename@@AEAAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_140eb0110: splits FullPath into Dir's drive/dir/fname/ext buffers via _splitpath_s.
int NiFilename::Splitpath(const char* FullPath) {
    SKD_FN(140eb0110);
    NiFilename* parts /* src: GUESS (medium) */ = this;
    // parts layout: [0x000] dir, [0x100] drive (3 bytes), [0x103] ext, [0x203] fname
    return _splitpath_s(FullPath, (char*)&parts->unk100, 3, (char*)parts, 0x100, (char*)&parts->unk203, 0x100, (char*)&parts->unk103, 0x100);
}

// sub_140eb0170  name: NiFilename::Makepath  // src: LE_MAP (?Makepath@NiFilename@@ABE_NPADI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (folded key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140eb0170 -- rebuild a path string from the 0x304-byte path record filled by sub_140eb0090
//   (+0 dir, +0x100 drive, +0x103 ext, +0x203 fname, +0x303 extra dir) into dest (capacity `size`).
// Layout produced: [drive ':'] dir '\' extraDir '\' fname [ '.' ] ext ; a separator is added only
// when the preceding part does not already end in '\' or '/'.  Returns false (leaving dest
// untouched) when dest is null or the result would not fit.
bool NiFilename::Makepath(char* apcStr /* name src: FO4_PDB */, size_t auiStrLen /* name src: FO4_PDB */) {
    SKD_FN(140eb0170);
    const char* rec /* src: GUESS (high) */ = (const char*)this;
    if (!apcStr)
        return false;

    const char* dir = rec;  // src: GUESS (high) -- record +0 is the directory
    const char* drive = rec + 0x100;  // src: GUESS (high) -- record +0x100
    const char* ext = rec + 0x103;  // src: GUESS (high) -- record +0x103
    const char* fname = rec + 0x203;  // src: GUESS (high) -- record +0x203
    const char* sub = rec + 0x303;  // src: GUESS (high) -- record +0x303 (extra dir)

    size_t need = drive[0] ? 3 : 1;  // src: GUESS (medium) -- required buffer length
    if (dir[0]) {
        size_t n = strlen(dir);  // src: GUESS (low)
        need += n;
        if (dir[n - 1] != '\\' && dir[n - 1] != '/')
            need++;
    }
    if (sub[0]) {
        size_t n = strlen(sub);  // src: GUESS (low)
        need += n;
        if (sub[n - 1] != '\\' && sub[n - 1] != '/')
            need++;
    }
    if (fname[0])
        need += strlen(fname);
    if (ext[0]) {
        size_t n = strlen(ext);  // src: GUESS (low)
        need += (ext[0] == '.') ? 0 : 1;
        need += n;
    }
    if (need > auiStrLen)
        return false;

    apcStr[0] = 0;
    if (drive[0]) {
        apcStr[0] = drive[0];
        *(unsigned short*)((Struct_140eb0170_apcStr*)apcStr)->unk01 = 0x3a;  // writes ':' and the terminator in one store
    }
    if (dir[0]) {
        strcat_s(apcStr, auiStrLen, dir);
        size_t n = strlen(apcStr);  // src: GUESS (low)
        if (apcStr[n - 1] != '\\' && apcStr[n - 1] != '/')
            strcat_s(apcStr, auiStrLen, "\\");
    }
    if (sub[0]) {
        strcat_s(apcStr, auiStrLen, sub);
        size_t n = strlen(apcStr);  // src: GUESS (low)
        if (apcStr[n - 1] != '\\' && apcStr[n - 1] != '/')
            strcat_s(apcStr, auiStrLen, "\\");
    }
    if (fname[0])
        strcat_s(apcStr, auiStrLen, fname);
    if (ext[0]) {
        if (ext[0] != '.')
            strcat_s(apcStr, auiStrLen, ".");
        strcat_s(apcStr, auiStrLen, ext);
    }
    return true;
}
