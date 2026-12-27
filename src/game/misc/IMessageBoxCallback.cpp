// IMessageBoxCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMessageBoxCallback.h
#include "types/IMessageBoxCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_140575ad0  name: IMessageBoxCallback::~IMessageBoxCallback  // src: COMMONLIB (vtable slot 0x0: virtual ~IMessageBoxCallback() = default)
// sub_140575ad0: IMessageBoxCallback scalar deleting dtor (vtable store, conditional free of 0x10 bytes)
IMessageBoxCallback* IMessageBoxCallback::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140575ad0);
    *(char**)this = IMessageBoxCallback_vftable;
    // bit 0 of flags is the deleting-destructor flag: free the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1405824b0  name: `public: static void __cdecl MarketplaceMenu::Start(MarketplaceMenu::MarketplaceMode)'::`8'::doNothingCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// sub_1405824b0: IMessageBoxCallback scalar deleting dtor (set vptr; if (flags&1) free(this, 0x10); return this)
IMessageBoxCallback* IMessageBoxCallback::Destruct_1405824b0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1405824b0);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_14095e760  name: `public: static void __cdecl MainMenu::OpenCreationClubMenu(void)'::`8'::errorCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// sub_14095e760: IMessageBoxCallback scalar deleting destructor (sets vftable, optional delete, returns this)
IMessageBoxCallback* IMessageBoxCallback::Destruct_14095e760(char flags /* src: GUESS (medium) */) {
    SKD_FN(14095e760);
    // Reset the vftable to the IMessageBoxCallback vtable before any free.
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
