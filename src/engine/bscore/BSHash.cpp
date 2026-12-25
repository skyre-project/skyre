// BSHash: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSHash.h
#include "types/BSHash.h"
#include <stdlib.h>
#include "skd_ints.h"
#include <string.h>
#include "global_names.h"  // global names
extern "C" void BSHash_Create(const char*, const char*, void*);
// sub_140ec4350 -- compute the 8-byte BSA-style name hash (first/last chars, length, rolling x0x1003f) for name p1 and extension p2 into out
namespace {
// Struct_140ec4350_ext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec4350_ext {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140ec4350_ext) == 0x8, "Struct_140ec4350_ext layout");
}
namespace {
// Struct_140ec4350_hash: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec4350_hash {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_140ec4350_hash) == 0x8, "Struct_140ec4350_hash layout");
}
extern "C" __declspec(dllimport) int __cdecl tolower(int);
extern "C" char DAT_1420cec48[];
extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char*, char*, unsigned long long, char*,
                                                          unsigned long long, char*, unsigned long long,
                                                          char*, unsigned long long);
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char*, unsigned long long, const char*);
extern "C" unsigned long long __cdecl strlen(const char*);
#pragma intrinsic(strlen)
namespace {
struct Hash {
    unsigned char last;
    unsigned char last2;
    unsigned char len;
    unsigned char first;
    unsigned crc;
};
}

// sub_140ec4230  name: BSHash::BSHash  // src: FO4_PDB (BSHash::BSHash, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.820), agrees with candidate rank 1)
// sub_140ec4230 -- split a path (_splitpath_s) and pass (name, ext or dir-without-trailing-slash) to
// sub_140ec4350(.., .., out); mode 2 passes the path as-is, mode 0 uses the extension, otherwise drive+dir.
void* BSHash::Construct_140ec4230(const char* apString /* name src: FO4_PDB */, int aeProcess /* name src: FO4_PDB */) {
    SKD_FN(140ec4230);
    void* out = (void*)this;
    char pdrive[16] /* name src: FO4_PDB */;
    char dir[0x104];
    char fname[0x104];
    char pext[16] /* name src: FO4_PDB */;
    const char* extp = 0;
    if (aeProcess != 2) {
        pdrive[0] = 0;
        dir[0] = 0;
        fname[0] = 0;
        pext[0] = 0;
        _splitpath_s(apString, pdrive, 0x10, dir, 0x104, fname, 0x104, pext, 0x10);
        if (aeProcess == 0) {
            extp = pext;
        } else {
            strcpy_s(fname, 0x104, pdrive);
            strcat_s(fname, 0x104, dir);
            if (fname[0] == 0) {
                fname[0] = '.';
                fname[1] = 0;
            }
            s64 idx = -1;  // src: GUESS (medium) (loop counter walking to string end)
            s64 lastIdx;  // src: GUESS (medium) (index of last character after the walk)
            do {
                lastIdx = idx;
                idx = lastIdx + 1;
            } while (fname[lastIdx + 1] != 0);
            if (fname[lastIdx] == 0x5c) fname[lastIdx] = 0;  // strip trailing backslash
        }
        apString = fname;
    }
    BSHash_Create(apString, extp, out);
    return out;
}

// sub_140ec4350  name: BSHash::Create  // src: LE_MAP (?Create@BSHash@@SAXPBD0AAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BSHash::Create(unsigned char* name /* src: GUESS (high) */, void* ext__p, void* hash__p) {
    SKD_FN(140ec4350);
    Struct_140ec4350_ext* ext /* src: GUESS (high) */ = (Struct_140ec4350_ext*)ext__p;
    Struct_140ec4350_hash* hash /* src: GUESS (high) */ = (Struct_140ec4350_hash*)hash__p;
    int lc = tolower(*name);  // src: GUESS (medium) lowercased first char
    u64 slot = 0;  // src: GUESS (medium) table index / accumulator
    char ch = lc;  // src: GUESS (medium) first char
    hash->unk03 = ch;
    unsigned hashAcc = 0;  // src: GUESS (medium) extension hash
    hash->unk04 = 0;
    if (ch == 0) {
        *(unsigned short*)&hash->unk01 = 0;
        hash->unk00 = 0;
        return;
    }
    unsigned char cur = name[1];  // src: GUESS (medium) second char
    char lenCode;  // src: GUESS (medium) length class of the name
    unsigned char* nextp;  // src: GUESS (medium) walking pointer
    unsigned roll;  // src: GUESS (medium) rolling hash value
    u64 rollAcc;  // src: GUESS (medium) rolling hash accumulator
    if (cur == 0) {
    L441b:
        lenCode = 1;
    } else {
        if (name[2] != 0) {
            nextp = name + 3;
            ch = 3;
            cur = *nextp;
            roll = hashAcc;
            rollAcc = slot;
            while (name = name + 1, cur != 0) {
                lc = tolower(*name);
                nextp = nextp + 1;
                ch = ch + 1;
                roll = (int)rollAcc * 0x1003f + lc;
                rollAcc = roll;
                cur = *nextp;
            }
            hash->unk02 = ch;
            hash->unk04 = roll;
            lc = tolower(*name);
            hash->unk01 = (char)lc;
            lc = tolower(name[1]);
            hash->unk00 = (char)lc;
            goto L442a;
        }
        if (cur == 0) goto L441b;
        lenCode = 2;
        lc = tolower(cur);
        ch = lc;
    }
    hash->unk00 = ch;
    hash->unk02 = lenCode;
    hash->unk01 = 0;
L442a:
    if (ext != 0) {
        cur = ext->unk00;
        int extBuf[4];  // src: GUESS (medium) lowercased extension copy
        char* bufp = (char*)extBuf;  // src: GUESS (medium) write cursor into extBuf
        if (cur != 0) {
            rollAcc = slot;
            do {
                lc = tolower(cur);
                *bufp = lc;
                bufp = bufp + 1;
                hashAcc = (int)rollAcc * 0x1003f + lc;
                rollAcc = hashAcc;
                cur = *(unsigned char*)(((long long)ext - (long long)extBuf) + (long long)bufp);
            } while (cur != 0);
        }
        hash->unk04 = hash->unk04 + hashAcc;
        *bufp = 0;
        // match the lowercased extension against the 6-entry known-extension table
        do {
            if (*(int*)(HashFileExtensionStrings + slot * 10) == extBuf[0]) {
                cur = slot;
                hash->unk03 = hash->unk03 + (cur & 0xfc) * ' ';
                hash->unk00 = hash->unk00 + (cur & 0xfe) * '@';
                hash->unk01 = hash->unk01 + cur * -0x80;
                return;
            }
            hashAcc = (int)slot + 1;
            slot = hashAcc;
        } while (hashAcc < 6);
    }
}

// sub_140ec44d0  name: BSHash::MakeDirAndFile  // src: LE_MAP (?MakeDirAndFile@BSHash@@SAXPBDAAV1@1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BSHash::MakeDirAndFile(const char* path /* src: GUESS (high) */, void* hash__p, void* opt /* src: GUESS (low) */) {
    SKD_FN(140ec44d0);
    Hash* hash /* src: GUESS (high) */ = (Hash*)hash__p;
    char ext[16];
    char drive[16];
    char normPath[0x104];  // src: GUESS (medium) rebuilt drive+dir, normalised
    char dir[0x104];
    drive[0] = 0;
    dir[0] = 0;
    normPath[0] = 0;
    ext[0] = 0;
    _splitpath_s(path, drive, 0x10, dir, 0x104, normPath, 0x104, ext, 0x10);
    ((void (*)(char*, char*, void*))BSHash_Create)(normPath, ext, opt);
    strcpy_s(normPath, 0x104, drive);
    strcat_s(normPath, 0x104, dir);
    if (!normPath[0]) *(unsigned short*)normPath = '.';
    u64 pathLen = strlen(normPath);  // src: GUESS (medium) length of normalised path
    if (normPath[pathLen - 1] == 0x5c) normPath[pathLen - 1] = 0;
    char firstLower = tolower((unsigned char)normPath[0]);  // src: GUESS (medium) lower-cased first char
    hash->first = firstLower;
    hash->crc = 0;
    if (!firstLower) {
        hash->last2 = 0;
        hash->len = 0;
        hash->last = 0;
        return;
    }
    const unsigned char* cursor = (const unsigned char*)normPath + 1;  // src: GUESS (medium) scan position
    unsigned char len;
    if (!*cursor) {
        len = 1;
    } else if (!normPath[2]) {
        firstLower = tolower(*cursor);
        len = 2;
    } else {
        const unsigned char* scanEnd = (const unsigned char*)normPath + 3;  // src: GUESS (medium) end of CRC scan
        unsigned char hashLen = 3;  // src: GUESS (medium) running length
        unsigned crc = 0;
        while (*scanEnd) {
            int lowered = tolower(*cursor);  // src: GUESS (medium) lower-cased middle char
            ++scanEnd;
            ++hashLen;
            crc = lowered + crc * 0x1003f;
            ++cursor;
        }
        hash->len = hashLen;
        hash->crc = crc;
        hash->last2 = tolower(*cursor);
        hash->last = tolower(cursor[1]);
        return;
    }
    hash->last = firstLower;
    hash->len = len;
    hash->last2 = 0;
}
