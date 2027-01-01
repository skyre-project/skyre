// name: AnimationSystemUtils::GetRootBehaviorFilenameFromProject  // src: LE_MAP (?GetRootBehaviorFilenameFromProject@AnimationSystemUtils@@YA_NPBD0AAV?$BSStringT@D$0BAE@VFixedLengthMemoryManagementPol@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140549370 -- resolve name via sub_140ec10e0, look up in global table, apply; true if found
#include "types/BSStaticStringT260.h"
#include "global_names.h"  // global names
struct Opaque_140549370_b;

// Opaque_140549370_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140549370_a;
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1431e09f0;
extern "C" bool SplitPathExtension(const char*, void*, void*);  // 140ec10e0
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_Release(void*) throw(...);  // 140eb1100
extern "C" char AnimationClipDataSingleton_GetProjectRootBehavior(void*, void*, void*);  // 14053f9d0
extern "C" bool BShkbUtils_BuildResourcePath(const char*, const void*, void*) throw(...);  // 140ec0e50
namespace {
struct Str {
    void* p;
    Str(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~Str() { BSFixedString_Release(this); }
};
struct Hdl {
    void* p;
    Hdl() : p(0) {}
    ~Hdl() { BSFixedString_Release(&p); }
};
}
extern "C" bool sub_140549370(Opaque_140549370_a* a, Opaque_140549370_b* b, BSStaticStringT260* c) throw(...) {
    bool found = false;  // src: GUESS (medium) set when the table lookup succeeds
    struct {
        char buf[0x108];
        char* name;
        unsigned n;
    } s1;
    struct {
        char buf[0x108];
        unsigned long long p;
        unsigned n;
    } s2;  // one object: buffer + ptr/len (retail R11-0x128)
    s1.name = 0;
    s1.n = 0;
    s2.p = 0;
    s2.n = 0;
    SplitPathExtension((const char*)b, s1.buf, s2.buf);
    const char* lookupName = str_Empty_19;  // src: GUESS (low) default name when none was resolved
    if (s1.name) lookupName = s1.name;
    Str str(lookupName);
    Hdl h;
    if (AnimationClipDataSingleton_GetProjectRootBehavior(g_pAnimationClipDataSingleton, &str, &h.p)) {
        BShkbUtils_BuildResourcePath((const char*)a, h.p, c);
        found = true;
    }
    return found;  // src: GUESS (low)
}
