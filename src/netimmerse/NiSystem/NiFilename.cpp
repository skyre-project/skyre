// NiFilename: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFilename.h
#include "types/NiFilename.h"
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
namespace {
}
extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);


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
    return _splitpath_s(FullPath, (char*)&parts->drive, 3, (char*)parts, 0x100, (char*)&parts->unk203, 0x100, (char*)&parts->unk103, 0x100);
}

// sub_140eb0170  name: NiFilename::Makepath  // src: LE_MAP (?Makepath@NiFilename@@ABE_NPADI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (folded key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140eb0170 -- rebuild a path string from the 0x304-byte path record filled by sub_140eb0090
//   (+0 dir, +0x100 drive, +0x103 ext, +0x203 fname, +0x303 extra dir) into dest (capacity `size`).
// Layout produced: [drive ':'] dir '\' extraDir '\' fname [ '.' ] ext ; a separator is added only
// when the preceding part does not already end in '\' or '/'.  Returns false (leaving dest
// untouched) when dest is null or the result would not fit.
// body: MUDCRAB (unmapped/support/NiFilename_eb0170.cpp)
bool NiFilename::Makepath(char* apcStr /* name src: FO4_PDB */, size_t auiStrLen /* name src: FO4_PDB */) {
    SKD_FN(140eb0170);
    if (!apcStr)
        return false;

    size_t need = !drive[0] ? 1 : 3;  // src: GUESS (medium) -- required buffer length
    if (dir[0]) {
        size_t n = strlen(dir);  // src: GUESS (low)
        need += n;
        if (dir[n - 1] != '\\' && dir[n - 1] != '/')
            need++;
    }
    if (unk303[0]) {
        size_t n = strlen(unk303);  // src: GUESS (low)
        need += n;
        if (unk303[n - 1] != '\\' && unk303[n - 1] != '/')
            need++;
    }
    if (unk203[0])
        need += strlen(unk203);
    if (unk103[0]) {
        if (unk103[0] != '.')
            need++;
        need += strlen(unk103);
    }
    if (need > auiStrLen)
        return false;

    apcStr[0] = 0;
    if (drive[0]) {
        apcStr[0] = drive[0];
        apcStr[1] = ':';
        apcStr[2] = 0;
    }
    if (dir[0]) {
        strcat_s(apcStr, auiStrLen, dir);
        size_t n = strlen(apcStr);  // src: GUESS (low)
        if (apcStr[n - 1] != '\\' && apcStr[n - 1] != '/')
            strcat_s(apcStr, auiStrLen, "\\");
    }
    if (unk303[0]) {
        strcat_s(apcStr, auiStrLen, unk303);
        size_t n = strlen(apcStr);  // src: GUESS (low)
        if (apcStr[n - 1] != '\\' && apcStr[n - 1] != '/')
            strcat_s(apcStr, auiStrLen, "\\");
    }
    if (unk203[0])
        strcat_s(apcStr, auiStrLen, unk203);
    if (unk103[0]) {
        if (unk103[0] != '.')
            strcat_s(apcStr, auiStrLen, ".");
        strcat_s(apcStr, auiStrLen, unk103);
    }
    return true;
}
