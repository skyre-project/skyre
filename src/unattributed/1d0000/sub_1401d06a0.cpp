// name: ParsePreloadedMasterList  // src: GUESS (confidence: medium) (splits comma list into global BSFixedString array; sole caller is IsPreloadedMaster)
// sub_1401d06a0 -- parse a comma-separated name list (the sEsmToLoadInMemoryList setting) into the
// global BSTArray<BSFixedString> (data qword 0x1421A3760, capacity dword 0x1421A3768, size dword
// 0x1421A3770). Leading blanks/tabs of each token are skipped; token text is NOT right-trimmed.
// Tokens longer than the 272-byte scratch are not guarded (as in retail).
#include "global_names.h"  // global names

namespace {
// Struct_g_strSkillMenuTransition_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_strSkillMenuTransition_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField /* src: GUESS (medium) */, void* functor /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, unsigned int elemSize /* src: GUESS (high) */);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* out /* src: GUESS (medium) */, const char* s /* src: GUESS (high) */);  // 140eb0f90
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char* DAT_1421a3760;
extern "C" unsigned DAT_1421a3768;
extern "C" unsigned DAT_1421a3770;

namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* arrPtr /* src: GUESS (medium) */) : vtbl(vtbl_1417e16e8), arr(arrPtr) {}
    ~Functor() { vtbl = vtbl_1417e1408; }
};

// Appends one token to the global BSFixedString array (skipped if the insert returns -1).
__forceinline void AddToken(const char* token /* src: GUESS (high) */) {
    unsigned idx;  // src: GUESS (medium)
    {
        Functor f(&g_ParsePreloadedMasterList_BSTArrayHeapAllocator);  // src: GUESS (medium) comparator/functor passed to the reserve helper
        idx = BSTArrayBase_AddUninitialized(&g_IsPreloadedMaster_BSTArrayBase, &f, g_ParsePreloadedMasterList_int, 8);
    }
    if (idx != 0xFFFFFFFFu)
        BSFixedString_ctor_b0f90((char*)&((Struct_g_strSkillMenuTransition_el*)g_ParsePreloadedMasterList_BSTArrayHeapAllocator)[(unsigned long long)idx], token);
}
}

extern "C" void sub_1401d06a0(const char* list /* src: GUESS (medium) */) {
    char tokenBuf[272];  // src: GUESS (high) scratch for the token being read
    char* out = 0;  // src: GUESS (medium) write cursor into tokenBuf
    int ch = 0;  // src: GUESS (high) current input character
    for (;;) {
        int inToken = 0;  // src: GUESS (medium) 1 once a non-blank has been seen
        for (;;) {
            while (!inToken) {
                ch = *list++;
                if (!ch) return;
                if (ch != 9 && ch != 0x20) {
                    inToken = 1;
                    out = tokenBuf;
                }
            }
            if (!ch) break;
            if (ch == 0x2C) {
                *out = 0;
                AddToken(tokenBuf);
                goto next_token;
            }
            *out++ = ch;
            ch = *list++;
        }
        *out = 0;
        AddToken(tokenBuf);
        return;
    next_token:;
    }
}
