// name: `anonymous namespace'::UpdateTaggedString  // src: LE_MAP (?UpdateTaggedString@?A0x5ac1a06b@@YAXAAVBSFixedString@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14020d150 -- assign BSFixedString (*a1) from str (preserving "<ID=" 13-char prefix if present) under alloc tag 0x64
#include <string.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int strncmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int strncpy_s(char*, size_t, const char*, size_t);
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0: GetGlobalBSFixedString
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);  // 140cddf40: MemoryManager::Allocate
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0: MemoryManager::FreeBlockSlot
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0: BSFixedString::operator=
extern "C" void BSFixedStringCS_Set(void* param_1, void* param_2, int param_3);  // 140eb1430: BSFixedStringCS::Set

extern "C" char DAT_141b58020[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned oldTag;
    unsigned newTag;
    __forceinline TagScope(unsigned tag) {
        oldTag = core1_tlsAllocTag;
        newTag = tag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct ScrapBuf {
    unsigned long long p;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&p, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&p);
    }
};
}

extern "C" void sub_14020d150(const char** fixedStr /* src: GUESS (high) */, const char* str /* src: GUESS (high) */) {
    TagScope tag(0x64);  // src: GUESS (medium) RAII alloc-tag override for this scope
    const char* s = str_Empty_19;  // src: GUESS (medium) empty-string fallback
    if (str)
        s = str;
    if (*fixedStr && strncmp(*fixedStr, "<ID=", 4) == 0) {
        // keep the "<ID=" prefix (13 chars) from the old string, append the new text
        unsigned int allocSize = (unsigned int)strlen(s) + 0xE;  // src: GUESS (medium)
        ScrapBuf buf(allocSize, 8);  // src: GUESS (medium) scratch allocation holding the new string
        char* newStr = (char*)buf.p;  // src: GUESS (medium)
        strncpy_s(newStr, 0xE, *fixedStr, 0xD);
        strcpy_s(newStr + 0xD, allocSize - 0xD, s);
        BSFixedStringCS_Set(fixedStr, newStr, 0);
    } else if (*s) {
        BSFixedStringCS_Set(fixedStr, (char*)s, 0);
    } else {
        BSFixedString_assign_b11e0(fixedStr, InputEvent_QUserEvent_7eed0());
    }
}
