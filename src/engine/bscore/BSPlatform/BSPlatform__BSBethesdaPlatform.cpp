// BSPlatform__BSBethesdaPlatform: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSBethesdaPlatform.h
#include "public_slots.h"
#include "types/BSPlatform__BSBethesdaPlatform.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141acd4c0[];
extern "C" char* DAT_1431e0138;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

// sub_141259b90  name: BSPlatform::BSBethesdaPlatform::~BSBethesdaPlatform  // src: GUESS (confidence: high) (scalar deleting dtor: resets vtable, destroys members, deletes self when flags&1)
// sub_141259b90 -- BSPlatform::BSBethesdaPlatform scalar deleting destructor (vtbl_141acd4c0 slot 0)
// Bethesda.net stub: retail resets the vtable, calls Shutdown sub_141252b80 (a no-op while +0xA is 0), destroys the
// library objects at +0x48 (sub_1412b7db0 + delete 0x90) and +0xC0 (sub_1412cc260 + delete 0x40) when present, then
// the game-side members. With the library stubbed (sub_141252210 never creates them) +0xA is always 0 and both
// pointers are always null, so this skips those library calls and keeps the rest exactly: the std::function at
// +0xF8 (impl +0x130), BSStrings at +0xE8/+0x28/+0x18, the critical section, DAT_1431e0138 = 0, delete if flags & 1.
BSPlatform__BSBethesdaPlatform* BSPlatform__BSBethesdaPlatform::Destruct_141259b90(unsigned long long flags /* src: GUESS (medium) */) {
    SKD_FN(141259b90);
    BSPlatform__BSBethesdaPlatform* self = this;
    *(void**)self = vtbl_141acd4c0;
    this->unk48 = 0;
    this->unkC0 = 0;
    char* impl = (char*)this->unk130;  // src: GUESS (medium) std::function impl at +0x130
    if (impl) {
        ((void (*)(char*, bool))(*(StdFunctionImpl_vtbl**)impl)->DeleteThis)(impl, impl != (char*)&self->unkE8[16]);
        this->unk130 = 0;
    }
    FreeBlockAndNull(&self->unkE8[0]);
    DeleteCriticalSection((LPCRITICAL_SECTION)&self->unk98[0]);
    if (this->unk80)
        this->unk80 = 0;
    FreeBlockAndNull(&self->unk28[0]);
    FreeBlockAndNull(&self->unk18[0]);
    g_pBSPlatform_BSBethesdaPlatform = 0;
    if (flags & 1)
        operator_delete_sized(self, 0x138);
    return self;
}

// sub_141253640  name: BSPlatform::BSBethesdaPlatform::GetStatus  // src: GUESS (confidence: medium) (returns constant 1 standing in for a null state object; the comment names it a status query)
// sub_141253640 -- BSPlatform::BSBethesdaPlatform status query (sub_140600210 BNETSystem init, sub_1406003c0,
// MarketplaceMenu sub_14057e940)
// Bethesda.net stub: retail returns dword [+0x40]+0x28 (the library's state object) or 1 when +0x40 is null.
// +0x40 is only created by the BDK init in sub_141252210, which is stubbed, so this is retail's null path: 1.
unsigned int BSPlatform__BSBethesdaPlatform::GetStatus() {
    SKD_FN(141253640);
    (void)this;
    return 1;
}
