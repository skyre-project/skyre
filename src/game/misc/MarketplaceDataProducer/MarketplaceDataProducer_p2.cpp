// MarketplaceDataProducer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceDataProducer.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MarketplaceDataProducer.cpp.
#include "types/MarketplaceDataProducer.h"
#include "global_names.h"  // global names
struct Opaque_140590ff0_owned;
extern "C" void sub_140585ec0(void* a);
extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250
extern "C" void RefCountImpl_AddRef(void* a);  // 140cf31e0
extern "C" void SetGlobal_a7770(unsigned long long a);  // 1405a7770
extern "C" void sub_140586960(void* a);
extern "C" void TextureCreator_StartImageCreationThread(void* a, void* b);  // 14059b640
extern "C" void ModManager_InitDownload(void* a);  // 1405966f0
extern "C" void sub_140582820();
extern "C" char DAT_1432049c0[];
extern "C" void ModManager_ShutdownDownloads(MarketplaceDataProducer* self /* src: GUESS (high) */);  // 140596750
extern "C" void sub_1405a7780();
extern "C" void BSTreeClear_Thunk();  // 140586990
extern "C" void MarketplaceDataProducer_Shutdown();  // 14059b760
extern "C" void sub_140585f00();
extern "C" void sub_140582830();
extern "C" void sub_1405f3ce0();

// sub_140590f40  name: MarketplaceDataProducer::SetDataRef  // src: GUESS (confidence: medium) (swaps refcounted pointer at this+0x10 with addref/release, then refreshes subsystem at this+8)
// sub_140590f40: swap ref-counted pointer into this+0x10 from *a2, then refresh subsystem at this+8.
void MarketplaceDataProducer::SetDataRef(unsigned long long* newRef /* src: GUESS (medium) */) {
    SKD_FN(140590f40);
    // Addref the incoming ref before releasing the old one, so a this-swap stays safe.
    if (*newRef)
        RefCountImpl_AddRef((void*)*newRef);
    void* old = this->unk10;  // src: GUESS (medium)
    if (old)
        RefCountImpl_Release(old);
    // unk10 (+0x10) holds a ref-counted pointer; store the new one.
    this->unk10 = (void*)*newRef;
    if (*newRef)
        RefCountImpl_AddRef((void*)*newRef);
    unsigned long long refCopy = *newRef;  // src: GUESS (low)
    TextureCreator_StartImageCreationThread((void*)this->marketplaceMenu, &refCopy);
    sub_140586960(this);
    SetGlobal_a7770(this->marketplaceMenu);
    ModManager_InitDownload((void*)this->marketplaceMenu);
    sub_140585ec0((void*)this->marketplaceMenu);
    sub_140582820();
    // Drop the extra reference taken above.
    if (*newRef)
        RefCountImpl_Release((void*)*newRef);
}

// sub_140590ff0  name: MarketplaceDataProducer::~MarketplaceDataProducer  // src: GUESS (confidence: medium) (teardown call chain, releases and nulls self->unk10, single caller suggests destructor body)
// sub_140590ff0: runs the teardown call chain, releases the pointer at +0x10 if non-null, then clears it.
void MarketplaceDataProducer::Destruct_140590ff0() {
    SKD_FN(140590ff0);
    ModManager_ShutdownDownloads(this);
    sub_1405a7780();
    BSTreeClear_Thunk();
    MarketplaceDataProducer_Shutdown();
    sub_140585f00();
    sub_140582830();
    ((void (*)(void*))sub_1405f3ce0)(*(void**)g_pRequester);
    Opaque_140590ff0_owned* owned = (Opaque_140590ff0_owned*)(this->unk10);  // src: GUESS (medium)
    if (owned)
        RefCountImpl_Release(owned);
    this->unk10 = 0;
}
