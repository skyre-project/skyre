// TESForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESForm.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESForm.cpp.
#include "types/TESForm.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int tolower(int c);
extern "C" __declspec(dllimport) int atoi(const char* str);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" bool FindByFixedStringKey(char* self, long long key, long long* out);  // 1401e7bf0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" char* DAT_1421a3c60;
extern "C" unsigned DAT_1421a3ca0[];
extern "C" char DAT_141b58020[];
namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline explicit SpinLockGuard(unsigned* l /* src: GUESS (medium) */) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~SpinLockGuard() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct FixedStringTemp {
    char* data;
    __forceinline explicit FixedStringTemp(const char* s /* src: GUESS (medium) */) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStringTemp() {
        BSFixedString_Release(&data);
    }
};

__forceinline const char* FindDuplicateSubstr(const char* str /* src: GUESS (medium) */) {
    size_t len = 0;  // src: GUESS (medium)
    while (str[len] != '\0') {
        ++len;
    }
    int idx = 0;  // src: GUESS (medium)
    intptr_t limit = (int)len - 8;  // src: GUESS (medium)
    if (limit > 0) {
        const char* pat = "DUPLICATE";  // src: GUESS (medium)
        intptr_t i = 0;  // src: GUESS (medium)
        intptr_t diff = str - pat;  // src: GUESS (medium)
        do {
            int matched = 0;  // src: GUESS (medium)
            for (intptr_t j = 0; j < 9; ++j) {  // src: GUESS (medium)
                int c1 = tolower(pat[diff + i + j]);  // src: GUESS (medium)
                int c2 = tolower(pat[j]);  // src: GUESS (medium)
                if (c1 != c2) {
                    break;
                }
                ++matched;
            }
            if (matched == 9) {
                return &str[idx];
            }
            ++idx;
            ++i;
        } while (i < limit);
    }
    return nullptr;
}

}
namespace {
// Struct_1401e5860_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e5860_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* slots;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401e5860_table) == 0x30, "Struct_1401e5860_table layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key) throw(...);  // crc32-style hash
extern "C" extern char DAT_1421a3c98[];  // lock
extern "C" extern char* DAT_1421a3808;  // the table
namespace {
struct AutoLock {
    void* l;
    explicit AutoLock(void* p) : l(p) { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(p); }
    ~AutoLock() { BSReadWriteLock_UnlockForRead(l); }
};
struct Entry {
    unsigned key;
    unsigned pad;
    void* value;
    Entry* next;
};
}

// sub_1401e53c0  name: TESForm::MakeUniqueEditorID  // src: FO4_PDB (?MakeUniqueEditorID@TESForm@@SAXPEADI_NPEBDI@Z, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 15.0)
// sub_1401e53c0: generate unique DUPLICATEnnn editor ID for a form
void TESForm::MakeUniqueEditorID(char* outBuf /* src: GUESS (medium) */, unsigned int outCap /* src: GUESS (medium) */, bool forceDuplicateTag /* src: GUESS (medium) */) {
    SKD_FN(1401e53c0);
    // vtbl slot 0x190 = GetFormEditorID
    const char* editorId = this->GetFormEditorID();  // src: GUESS (medium)
    const char* dupPos = FindDuplicateSubstr(editorId);  // src: GUESS (medium)

    bool addDuplicate = false;  // src: GUESS (medium)
    if (!dupPos) {
        addDuplicate = forceDuplicateTag;
    }

    unsigned int numIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
    bool stop = false;  // src: GUESS (medium)
    size_t idLen = 0;  // src: GUESS (medium)
    while (editorId[idLen] != '\0') {
        ++idLen;
    }
    unsigned int pos = (unsigned int)(idLen - 1);  // src: GUESS (medium)
    do {
        unsigned int curPos = pos;  // src: GUESS (medium)
        unsigned int prevIdx = numIdx;  // src: GUESS (medium)
        if (!pos) {
            break;
        }
        unsigned char d = (unsigned char)editorId[pos] - '0';  // src: GUESS (medium)
        if (d > 9u) {
            stop = true;
        }
        --pos;
        numIdx = (d > 9u) ? prevIdx : curPos;
    } while (!stop);

    char baseBuf[260];  // src: GUESS (medium)
    crt_sprintf_s_18990(baseBuf, 0x104u, "%s", editorId);

    int num = 0;  // src: GUESS (medium)
    if (numIdx != 0xFFFFFFFFu) {
        num = atoi(&editorId[numIdx]);
        baseBuf[numIdx] = '\0';
    }

    const char* tag = addDuplicate ? "DUPLICATE" : str_Empty_19;  // src: GUESS (medium)
    u64 cap = outCap;  // src: GUESS (medium)
    s64 foundForm = 0;  // src: GUESS (medium)
    do {
        ++num;
        crt_sprintf_s_18990(outBuf, cap, "%s%s%03d", baseBuf, tag, num);
        foundForm = 0;
        if (outBuf && *outBuf && TESForm_pAllFormsByEditorID) {
            SpinLockGuard guard(TESForm_AllFormsEditorIDMapLock);  // src: GUESS (medium)
            FixedStringTemp key(outBuf);  // src: GUESS (medium)
            FindByFixedStringKey(TESForm_pAllFormsByEditorID, (long long)key.data, &foundForm);
        }
    } while (foundForm != 0);
}

// sub_1401e5860  name: TESForm::GetFormByNumericID  // src: FO4_PDB (?GetFormByNumericID@TESForm@@SAPEAV1@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.7)
// sub_1401e5860 -- look up a pointer value by 32-bit key in a global scatter table
// (BSTScatterTable<uint32,ptr>), under a global lock. Entry = {key:+0, value:+8, next:+0x10};
// slot = crc32(key) & (capacity-1); a slot is free iff next == 0; a chain ends at the table's
// sentinel entry (table+0x18). Returns 0 if absent.
// static
TESForm* TESForm::GetFormByNumericID(unsigned key /* src: GUESS (high) */) {
    SKD_FN(1401e5860);
    AutoLock guard(TESForm_AllFormsMapLock);
    Struct_1401e5860_table* table = (Struct_1401e5860_table*)TESForm_pAllForms;  // src: GUESS (medium) (scatter table; also carries the result)
    if (table) {
        unsigned hash;  // src: GUESS (high)
        BSCRC32_CRC_4Bytes(&hash, key);
        Entry* slots = (Entry*)table->slots;  // src: GUESS (medium)
        if (slots) {
            unsigned capacity = table->capacity;  // src: GUESS (medium)
            Entry* slot = &slots[hash & (capacity - 1)];  // src: GUESS (medium)
            if (slot->next) {
                do {
                    if (slot->key == key) {
                        table = (Struct_1401e5860_table*)slot->value;
                        goto done;
                    }
                    slot = slot->next;
                } while (slot != (Entry*)table->sentinel);  // sentinel entry
            }
        }
    }
    table = 0;
done:
    return (TESForm*)table;
}
