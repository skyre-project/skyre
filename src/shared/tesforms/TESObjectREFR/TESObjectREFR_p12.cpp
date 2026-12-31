// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/NiPointLight.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/TESObjectREFR.h"
struct ExtraLight;
extern "C" ExtraLight* ExtraDataList_SetLightPtr(void*, void*) throw(...);  // 14015f7f0
namespace {
struct Node {
    void* p;
    float f;
    static void* operator new(unsigned long long) { return MMAlloc(0x10); }
    static void operator delete(void*) {}
    Node(void* r) {
        p = 0;
        if (r) {
            AddRef8(r);
            p = r;
        }
        f = -1.0f;
    }
};
}

// sub_1402e7570  name: TESObjectREFR::SetLight  // src: LE_MAP (?SetLight@TESObjectREFR@@QAEXPAVNiLight@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402e7570 -- under TLS tag 0x61: new Node{ref(addref'd), -1.0f} (16B via MM, null-checked), then sub_14015f7f0(this+0x70, node).
void TESObjectREFR::SetLight(NiPointLight* r) {
    SKD_FN(1402e7570);
    AutoMemContext g(MC_GAME_EXTRADATA);
    Node* n = new Node((void*)r);
    ExtraDataList_SetLightPtr(&this->extraList, n);  // extraList sits at +0x70
}
