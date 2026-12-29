// name: LoadPluginINISettings  // src: GUESS (confidence: medium) (strips plugin extension, builds data/<name>.ini path, stores it in INI settings, then Open/Read/Clos)
// sub_140661720 -- given a plugin file name (*a2), strip its ".esp"/".esl"/".esm"
// extension (case-insensitive search, first match wins in that order), build
// "<base path>data/<name>.ini" into a 0x104 buffer and, under alloc-tag 0x66, copy it into
// the INI settings object (sub_14019d780) at +8, then vfunc +0x28(0) and, if it succeeds,
// vfuncs +0x48 and +0x30.  Always returns 1.
// EH: state 0 -> sub_140147420(&saved tag) (the inline TagScope restore).
#include "types/BSGameDataSystemUtility.h"
#include <string.h>
#include "global_names.h"  // global names

// Opaque_140661720_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140661720_ctx;
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned long long cap, const char* src);
extern "C" __declspec(dllimport) int __cdecl tolower(int c);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance();  // 1415999d0
extern "C" void* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" char DAT_1417f6b84[];  // ".ESP"
extern "C" char DAT_1417f6b8c[];  // ".ESM"
extern "C" char DAT_1417f6b94[];  // ".ESL"
extern "C" char DAT_1419144e8[];  // "%sdata/%s.ini"
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned saved;
    TagScope() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x66;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};

struct Settings {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual bool Open(int);             // +0x28
    virtual void Close();               // +0x30
    virtual void v38();
    virtual void v40();
    virtual void Read();                // +0x48
    char path[0x104];                   // +0x08
};

// case-insensitive search for a 4-char extension; returns its position or null
__forceinline char* FindExt(char* s, const char* ext) {
    long long last = (int)strlen(s) - 3;
    int i = 0;
    for (long long k = 0; k < last; ++k) {
        int m = 0;
        for (long long j = 0; j < 4; ++j) {
            if (tolower(s[k + j]) != tolower(ext[j])) break;
            ++m;
        }
        if (m == 4) return &s[i];
        ++i;
    }
    return 0;
}
}

extern "C" int sub_140661720(Opaque_140661720_ctx* ctx /* src: GUESS (low) */, const char** nameRef /* src: GUESS (medium) */) {
    char name[0x110];  // src: GUESS (medium) plugin file name copy
    char path[0x110];  // src: GUESS (medium) built ini path
    strcpy_s(name, 0x104, *nameRef);
    char* ext = FindExt(name, str_ESP);  // src: GUESS (medium) extension match
    if (!ext) {
        ext = FindExt(name, str_ESL);
        if (!ext) {
            ext = FindExt(name, str_ESM);
            if (!ext) return 1;
        }
    }
    *ext = 0;
    crt_sprintf_s_18990(path, 0x104, str_SDataSIni, ((char*)BSGameDataSystemUtility_QInstance()) + 0x454, name);
    Settings* s = (Settings*)SettingT_INISettingCollection_InitCollection();  // src: GUESS (medium) INI settings object
    {
        TagScope tag;  // src: GUESS (medium) alloc-tag scope
        if (path != s->path) strcpy_s(s->path, 0x104, path);
        if (s->Open(0)) {
            s->Read();
            s->Close();
        }
    }
    return 1;
}
