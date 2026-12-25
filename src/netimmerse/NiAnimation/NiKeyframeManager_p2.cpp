// NiKeyframeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiKeyframeManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiKeyframeManager.cpp.
#include "types/NiKeyframeManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
namespace {
}
extern "C" void NiSequence_CreateFromKFFile_87430(const char* a, unsigned int b, void* c, const char* d);
extern "C" long long NiTStringTemplateMap_NiTPointerMap_NiPointer_SetAt(void* a, void* b, void* c);
extern "C" long long crt_NiMalloc(long long id);
extern "C" void crt_NiFree(const char* a);
extern "C" __declspec(dllimport) int strcpy_s(char* d, size_t n, const char* s);
namespace {
struct Obj {
    void** vt;
    volatile long rc;
    char* s;
};
struct Guard {
    Obj* p;
    ~Guard() {
        Obj* o = p;
        if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
};
}

// sub_140f7db10  name: NiKeyframeManager::Add  // src: LE_MAP (?Add@NiKeyframeManager@@IAE_NPBD0I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.9)
// sub_140f7db10: acquire/replace a named ref-counted string entry, insert into table at a1+0x48, return success flag.
unsigned char NiKeyframeManager::Add_140f7db10(long long id /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140f7db10);
    Guard g;  // src: GUESS (medium)
    g.p = 0;
    unsigned char success = 0;  // src: GUESS (medium)
    NiSequence_CreateFromKFFile_87430((const char*)id, flags, &g.p, name);
    Obj* obj = g.p;  // src: GUESS (medium)
    if (obj) {
        if (name) {
            // release the old string before replacing it
            crt_NiFree(obj->s);
            obj->s = 0;
            size_t len = -1;  // src: GUESS (medium)
            do
                ++len;
            while (name[len]);
            size_t allocSize = len + 1;  // src: GUESS (medium)
            typedef char* (*AllocFn)(long long);  // src: GUESS (medium)
            char* buf = ((AllocFn)(void*)crt_NiMalloc)(allocSize);  // src: GUESS (medium)
            obj->s = buf;
            strcpy_s(buf, allocSize, name);
            obj = g.p;
        }
        char* str = obj->s;  // src: GUESS (medium)
        Obj* ref = obj;  // src: GUESS (medium)
        _InterlockedIncrement(&obj->rc);
        NiTStringTemplateMap_NiTPointerMap_NiPointer_SetAt(&this->map, str, &ref);
        success = 1;
    }
    return success;  // src: GUESS (low)
}
