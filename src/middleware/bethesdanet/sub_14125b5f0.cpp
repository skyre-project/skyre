// name: BSPlatform::ContentId::ContentId_FromNumber  // src: GUESS (confidence: high) (format a 64-bit value via "%lld", call BSPlatform::ContentId::Set with it, then release the temp under a once-guard)
// sub_14125b5f0: format a 64-bit value via "%lld", call sub_14125b7a0 with it, then release the temp under a once-guard.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5b7cc[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_Set(void* self, unsigned int a, unsigned int b, const char* s);  // 14125b7a0

namespace {
struct TmpStr {
    void* p;
    int n;
    ~TmpStr() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_14125b5f0(unsigned int* self, unsigned int kind /* src: GUESS (medium) */, unsigned int hasInnerFolder /* src: GUESS (medium) */, void* folderNumber /* src: GUESS (medium) */) {
    BSPlatform_ContentId_ctor_5ac80(self);
    TmpStr t;
    t.p = nullptr;
    t.n = 0;
    FormatString_27190(&t, str_D, folderNumber, nullptr);
    const char* folderText = str_Empty_19;
    void* textBuffer = t.p;
    if (t.p)
        folderText = (const char*)t.p;
    BSPlatform_ContentId_Set(self, kind, hasInnerFolder, folderText);
    if (textBuffer) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(textBuffer, false);
    }
    return self;
}
