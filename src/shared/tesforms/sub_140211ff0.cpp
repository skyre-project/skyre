// name: `anonymous namespace'::TagifyString  // src: LE_MAP (?TagifyString@?A0x5ac1a06b@@YA_NAAVBSFixedString@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140211ff0 -- normalise a string-table entry for a localized file: strings of the form "<ID=XXXXXXXX>text" get
// their id prefix rewritten to the current file index `a2` ("<ID=%08X>" + text); a plain string is prefixed with
// "<ID=%08X>". A string that already starts with "<ID=" but whose id is malformed (no closing '>' or 0xFFFFFFFF) is
// left alone (copied into a dead scratch buffer). Returns 1 if rewritten, 0 if left alone.
extern "C" long long BSFixedString_length(const char** s);  // 140eb1380
extern "C" char** MemoryManager_AutoScrapBuffer_ctor(char** out, unsigned long long size, long long align);  // 140cddf40
extern "C" long long MemoryManager_AutoScrapBuffer_dtor(char** p);  // 140cddfd0
extern "C" void* BSFixedStringCS_Set(const char** out, const char* s, int flag);  // 140eb1430: BSFixedStringCS::Set
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long cap, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, unsigned long long);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char*, char**, int);
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned long long, const char*, unsigned long long);

namespace {
struct Scrap {
    char* p;
    Scrap() {}
    ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(&p); }
};
}

extern "C" unsigned char sub_140211ff0(const char** entry /* src: GUESS (medium) */,
                                       int fileIndex /* src: GUESS (high) */) {
    unsigned char ok = 1;  // 1 = rewritten, 0 = left alone (src: GUESS (low))
    unsigned long long size = (unsigned)BSFixedString_length(entry) + 0xE;  // src: GUESS (medium)
    Scrap scratch;  // src: GUESS (low)
    MemoryManager_AutoScrapBuffer_ctor(&scratch.p, size, 8);  // src: GUESS (low)
    char* out = scratch.p;  // src: GUESS (medium)
    const char* tail;  // src: GUESS (medium)
    if (!*entry || strncmp(*entry, "<ID=", 4)) {
        tail = *entry;
        goto emit;
    }
    {
        const char* str = *entry;  // src: GUESS (medium)
        if (*entry) {
            if (!strncmp(*entry, "<ID=", 4)) {
                char* idEnd = 0;  // src: GUESS (medium)
                unsigned id = strtoul(str + 4, &idEnd, 0x10);  // src: GUESS (medium)
                if (*idEnd == 0x3e && id != 0xffffffff) {
                    tail = *entry + 0xd;
                emit:
                    crt_sprintf_s_18990(out, size, "%s%08X%c%s", "<ID=", fileIndex, 0x3e, tail);
                    BSFixedStringCS_Set(entry, out, 0);
                    return ok;  // src: GUESS (low)
                }
            }
        }
    }
    {
        // dead scratch copy of a malformed entry; kept for behaviour parity
        char fallback[312];  // src: GUESS (low)
        crt_memset(fallback, 0, 0x104);
        strncpy_s(fallback, 0x104, *entry, 0x103);
    }
    ok = 0;
    return ok;  // src: GUESS (low)
}
