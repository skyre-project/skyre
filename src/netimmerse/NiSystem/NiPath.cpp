// NiPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPath.h
#include "types/NiPath.h"
#include "types/Struct_1401f2c80.h"
#include <stdint.h>
#include "skd_ints.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char NiPath_IsRelative(char* p);
extern "C" char* NiPath_StripAbsoluteBase(char* p);
extern "C" void* crt_strstr_a97e6(const char* a, const char* b);
extern "C" char DAT_141905aa4[];
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
extern "C" void NiStrnicmp(const void*, const void*, unsigned int);
extern "C" unsigned long long NiPath_RemoveDotDots(void* path);
extern "C" void* crt_strrchr_a97fe(const char* s, int c);
extern "C" char DAT_1418245e0[];
extern "C" char DAT_14190f8a8[];
extern "C" char DAT_141a413f8[];
namespace {
typedef int (*StrNiFn)(const char*, const char*, unsigned long long);
}
extern "C" __declspec(dllimport) int toupper(int);
extern "C" char* crt_strchr_a97e0(char* s, int c);

// sub_140eacf80  name: NiPath::IsUniqueAbsolute  // src: FO4_PDB (?IsUniqueAbsolute@NiPath@@SA_NPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 7.5 above the next one)
// sub_140eacf80: path check (sub_140ead840 gate, ".." reject), then strcpy_s into 0x104-byte buffer; returns 1 on success.
// static
char NiPath::IsUniqueAbsolute(char* path /* src: GUESS (medium) */) {
    SKD_FN(140eacf80);
    char destBuf[0x110];  // src: GUESS (medium)
    // gate: reject paths that fail the validity check
    if (NiPath_IsRelative(path))
        return 0;
    const char* resolved = NiPath_StripAbsoluteBase(path);  // src: GUESS (low)
    // reject if the resolved path matches the forbidden entry
    if (crt_strstr_a97e6(resolved, str_Char2E))
        return 0;
    strcpy_s(destBuf, 0x104, resolved);
    return 1;
}

// sub_140eacff0  name: NiPath::ConvertToRelative  // src: FO4_PDB (?ConvertToRelative@NiPath@@SA_KPEAD_KPEBD2@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 10.3)
// Computes the relative path from directory a4 to a3 (case-insensitive prefix match) into Destination; returns its length or 0.
// static
unsigned long long NiPath::ConvertToRelative(char* Destination, size_t SizeInBytes, const char* targetPath /* src: GUESS (medium) */, const char* baseDir /* src: GUESS (medium) */) {
    SKD_FN(140eacff0);
    char remainder[272];  // src: GUESS (medium)
    char baseCopy[272];  // src: GUESS (medium)
    char targetCopy[272];  // src: GUESS (medium)
    u64 targetLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    // measure target path; reject if it does not fit the 0x104 buffer
    do
        ++targetLen;
    while (targetPath[targetLen]);
    if (SizeInBytes <= targetLen || targetLen >= 0x104)
        return 0;
    ((int (*)(char*, unsigned long long, const char*))strcpy_s)(targetCopy, 0x104, targetPath);
    ((int (*)(char*, unsigned long long, const char*))strcpy_s)(baseCopy, 0x104, baseDir);
    u64 baseLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    do
        ++baseLen;
    while (baseCopy[baseLen]);
    // make sure the base directory ends with a separator
    if (baseCopy[baseLen - 1] != 0x5C)
        strcat_s(baseCopy, 0x104, str_Backslash);
    NiPath_RemoveDotDots(targetCopy);
    NiPath_RemoveDotDots(baseCopy);
    char* targetTail = NiPath_StripAbsoluteBase(targetCopy);  // src: GUESS (medium)
    char* baseTail = NiPath_StripAbsoluteBase(baseCopy);  // src: GUESS (medium)
    // both directory prefixes must have equal length and match case-insensitively
    if (targetTail - targetCopy != baseTail - baseCopy ||
        ((StrNiFn)NiStrnicmp)(targetCopy, baseCopy, targetTail - targetCopy))
        return 0;
    ((int (*)(char*, unsigned long long, const char*))strcpy_s)(Destination, SizeInBytes, str_Char2E_2);
    ((int (*)(char*, unsigned long long, const char*))strcpy_s)(remainder, 0x104, baseTail);
    u64 remLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    do
        ++remLen;
    while (remainder[remLen]);
    // drop trailing separator from the remainder
    if (remLen && remainder[remLen - 1] == 0x5C)
        remainder[remLen - 1] = 0;
    // emit one "..\" per remaining base segment until the target matches
    while (1) {
        unsigned long long len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        do
            ++len;
        while (remainder[len]);
        if (((StrNiFn)NiStrnicmp)(targetTail, remainder, len) == 0)
            break;
        strcat_s(Destination, SizeInBytes, str_Punctuation_copy4);
        Struct_1401f2c80* sep = (Struct_1401f2c80*)crt_strrchr_a97fe(remainder, 0x5C);  // src: GUESS (medium)
        if (!sep) {
            remainder[0] = 0;
            break;
        }
        sep->unk00 = 0;
    }
    u64 lastLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    do
        ++lastLen;
    while (remainder[lastLen]);
    u64 tailOffset = lastLen + 1;  // src: GUESS (medium)
    if (targetTail[lastLen] != 0x5C)
        tailOffset = lastLen;
    strcat_s(Destination, SizeInBytes, targetTail + tailOffset);
    u64 resultLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    do
        ++resultLen;
    while (Destination[resultLen]);
    return resultLen;  // src: GUESS (low)
}

// sub_140ead250  name: NiPath::ConvertToAbsolute  // src: FO4_PDB (?ConvertToAbsolute@NiPath@@SA_KPEAD_KPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 3.4)
// Joins a3 + '\\' + Destination into a stack buffer, canonicalises it, and copies it back to Destination if it fits.
// static
unsigned long long NiPath::ConvertToAbsolute(char* Destination /* src: GUESS (medium) */, size_t SizeInBytes /* src: GUESS (medium) */, const char* dir /* src: GUESS (medium) */) {
    SKD_FN(140ead250);
    char buf[528];  // src: GUESS (high) MAX_PATH-sized join buffer (0x20A = 522 chars)
    u64 dirLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) strlen(dir)
    do
        ++dirLen;
    while (dir[dirLen]);
    char lastChar = dir[dirLen - 1];  // src: GUESS (high) last character of dir, checked for '\\'
    u64 destLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) strlen(Destination)
    do
        ++destLen;
    while (Destination[destLen]);
    u64 resultLen = 0;  // src: GUESS (medium) length of the canonicalised path
    if (destLen + dirLen + (lastChar != 0x5C) + 1 <= 0x20A) {
        strcpy_s(buf, 0x20A, dir);
        if (lastChar != 0x5C)
            ((int (*)(char* d, unsigned long long n, const char* s))strcat_s)(buf, 0x20A, "\\");
        ((int (*)(char* d, unsigned long long n, const char* s))strcat_s)(buf, 0x20A, Destination);
        ((unsigned long long (*)(char* path))NiPath_RemoveDotDots)(buf);
        resultLen = 0xFFFFFFFFFFFFFFFFULL;
        do
            ++resultLen;
        while (buf[resultLen]);
    } else {
        buf[0] = 0;
    }
    if (resultLen >= SizeInBytes) {
        *Destination = 0;
        return 0;
    }
    strcpy_s(Destination, SizeInBytes, buf);
    return resultLen;  // src: GUESS (low)
}

// sub_140ead4c0  name: NiPath::ConvertToAbsolute  // src: FO4_PDB (?ConvertToAbsolute@NiPath@@SA_KPEAD_KPEBD2@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 12.0)
// Joins directory + separator + name into a bounded buffer, normalizes it, returns its length (0 on overflow).
// static
unsigned long long NiPath::ConvertToAbsolute_140ead4c0(char* outBuf /* src: GUESS (medium) */, u64 bufSize /* src: GUESS (high) */, char* fileName /* src: GUESS (medium) */, char* dirPath /* src: GUESS (medium) */) {
    SKD_FN(140ead4c0);
    u64 length = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) result length, counted from 0
    u64 dirLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) length of dirPath
    u64 nameLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) length of fileName
    char lastChar;  // src: GUESS (high) last char of dirPath
    do
        ++dirLen;
    while (dirPath[dirLen]);
    lastChar = dirPath[dirLen - 1];
    do
        ++nameLen;
    while (fileName[nameLen]);
    /* Need room for dir + separator (if missing) + name + terminator. */
    if (bufSize >= nameLen + dirLen + (lastChar != 0x5C) + 1) {
        strcpy_s(outBuf, bufSize, dirPath);
        if (lastChar != 0x5C)
            ((int (*)(char* dst, unsigned long long size, const char* src))strcat_s)(outBuf, bufSize, str_Backslash);  // separator string, 0x5C is '\'
        ((int (*)(char* dst, unsigned long long size, const char* src))strcat_s)(outBuf, bufSize, fileName);
        ((unsigned long long (*)(char* path))NiPath_RemoveDotDots)(outBuf);
        do
            ++length;
        while (outBuf[length]);
        return length;  // src: GUESS (low)
    } else {
        if (bufSize)
            *outBuf = 0;
        return 0;
    }
}

// sub_140ead5a0  name: NiPath::RemoveSlashDotSlash  // src: FO4_PDB (?RemoveSlashDotSlash@NiPath@@SAXPEAD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.3)
// Removes every "\\.\" (0x5C2E5C) prefix occurrence from Str via strcpy_s; returns the final (null) strstr result.
// static
char* NiPath::RemoveSlashDotSlash(char* Str) {
    SKD_FN(140ead5a0);
    int prefix = 0x5C2E5C;  // src: GUESS (high) "\\.\" prefix bytes packed little-endian
    char* match = ((char* (*)(char* s, const char* sub))crt_strstr_a97e6)(Str, (const char*)&prefix);  // src: GUESS (medium) first prefix hit
    while (match) {
        size_t len = -1;  // src: GUESS (medium) strlen counter, starts at -1 for the pre-increment loop
        do {
            ++len;
        } while (match[len] != 0);
        // Shifts the tail left by 2 bytes, so the match's first "\." is removed and its trailing '\' is kept.
        ((int (*)(char* dst, size_t n, const char* src))strcpy_s)(match, len, match + 2);
        match = ((char* (*)(char* s, const char* sub))crt_strstr_a97e6)(Str, (const char*)&prefix);  // src: GUESS (low) next prefix hit
    }
    return match;  // src: GUESS (low) null once no prefix remains
}

// sub_140ead600  name: NiPath::RemoveDotDots  // src: FO4_PDB (?RemoveDotDots@NiPath@@SAXPEAD@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 7.2)
// static
unsigned long long NiPath::RemoveDotDots(char* path /* src: GUESS (high) */) {
    SKD_FN(140ead600);
    int dotslash = 0x5C2E5C;  // "\.\" (src: GUESS (medium))
    char* cur = path;  // src: GUESS (medium)
    char* match = ((char* (*)(const char*, const char*))crt_strstr_a97e6)(cur, (const char*)&dotslash);  // src: GUESS (medium)
    u64 lastIndex = -1;  // src: GUESS (medium)
    while (match) {
        u64 nlen = -1;  // src: GUESS (medium)
        do { ++nlen; } while (match[nlen]);
        strcpy_s(match, nlen, match + 2);
        match = ((char* (*)(const char*, const char*))crt_strstr_a97e6)(cur, (const char*)&dotslash);
    }
    unsigned long long ret = ((unsigned char (*)(const char*))NiPath_IsRelative)(cur);  // src: GUESS (low)
    if ((unsigned char)ret) {
        if (!cur) return ret;
        for (;;) {
            ret = (unsigned char)*cur;
            if ((unsigned char)ret != 0x2E && (unsigned char)ret != 0x5C) break;
            if (!++cur) return ret;
        }
    } else {
        ret = (unsigned long long)((char* (*)(const char*))NiPath_StripAbsoluteBase)(cur);  // src: GUESS (low)
        cur = (char*)ret;
    }
    if (cur) {
        while (cur[++lastIndex] != 0) {}
        int dotdotSlash = 0x2E2E5C;  // "\..\" (src: GUESS (low))
        unsigned long long pathLen = lastIndex + 1;  // src: GUESS (medium)
        char* dotdotPos = ((char* (*)(const char*, const char*))crt_strstr_a97e6)(cur, (const char*)&dotdotSlash);  // src: GUESS (medium)
        ret = (unsigned long long)dotdotPos;
        while (ret) {
            *dotdotPos = 0;
            char* dst = (char*)crt_strrchr_a97fe(cur, 0x5C);  // src: GUESS (medium)
            char* src;  // src: GUESS (medium)
            if (dst) {
                src = dotdotPos + 3;
            } else {
                dst = cur;
                src = &dotdotPos[(dotdotPos + 3 != 0) + 3];
            }
            int k = 0;  // src: GUESS (medium)
            long long cnt = &cur[pathLen] - src;  // src: GUESS (medium)
            if (cnt > 0) {
                long long delta = src - dst;  // src: GUESS (medium)
                do {
                    ++k;
                    *dst = dst[delta];
                    ++dst;
                } while (k < cnt);
            }
            dotdotPos = ((char* (*)(const char*, const char*))crt_strstr_a97e6)(cur, (const char*)&dotdotSlash);  // src: GUESS (low)
            ret = (unsigned long long)dotdotPos;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140ead840  name: NiPath::IsRelative  // src: FO4_PDB (?IsRelative@NiPath@@SA_NPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.4, 2.3 above the next one)
// sub_140ead840: returns false if a1 starts with a separator or a drive-letter prefix ("X:"), else true.
// static
bool NiPath::IsRelative(char* path /* src: GUESS (high) */) {
    SKD_FN(140ead840);
    u64 length = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (high) string length via scan
    do {
        ++length;
    } while (path[length]);
    bool isRelative = true;  // src: GUESS (medium) starts as true, cleared by the prefix checks
    if (length >= 2) {
        char first = *path;  // src: GUESS (high)
        if (first == 0x5C)
            return false;
        if (first == 0x2F)
            return false;
        char upper = (char)toupper(first);  // src: GUESS (medium)
        // drive-letter prefix check: "X:" with X in A-Z
        if (path[1] == 0x3A && (unsigned char)(upper - 0x41) <= 0x19u)
            return false;
    }
    return isRelative;  // src: GUESS (low)
}

// sub_140ead950  name: NiPath::StripAbsoluteBase  // src: FO4_PDB (?StripAbsoluteBase@NiPath@@KAPEBDPEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.4, 2.3 above the next one)
// sub_140ead950: skip UNC / rooted / drive-letter prefix of a path, returning the remainder pointer.
// static
// body: MUDCRAB (unmapped/support/NiPath_ead950.cpp)
char* NiPath::StripAbsoluteBase(char* path /* src: GUESS (high) */) {
    SKD_FN(140ead950);
    if (!((int (*)(char*, const char*, unsigned))NiStrnicmp)(path, "\\\\", 2u))
        return crt_strchr_a97e0(path + 2, 0x5C) + 1;  // src: GUESS (low)
    if (!((int (*)(char*, const char*, unsigned))NiStrnicmp)(path, "\\", 1u))
        return path + 1;
    // drive letter and colon, then one optional backslash
    char drive = (char)toupper(path[0]);  // src: GUESS (medium) uppercased first char
    if (path[1] == 0x3A && (unsigned char)(drive - 0x41) <= 0x19) {
        path += 2;
        if (*path == 0x5C)
            return path + 1;
        return path;
    }
    return path;  // src: GUESS (low)
}
