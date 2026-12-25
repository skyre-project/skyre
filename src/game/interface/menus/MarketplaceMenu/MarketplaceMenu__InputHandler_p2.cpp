// MarketplaceMenu__InputHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceMenu__InputHandler.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MarketplaceMenu__InputHandler.cpp.
#include "types/MarketplaceMenu__InputHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418f0328[];
extern "C" char DAT_1418f02e0[];
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140582370  name: MarketplaceMenu::InputHandler::~InputHandler  // src: EXE (RTTI MarketplaceMenu::InputHandler; scalar deleting destructor slot 0 of vtbl_1418f0328)
// MarketplaceMenu::InputHandler scalar deleting dtor: reset vptrs, free buffer, optionally free this (size 0x38).
MarketplaceMenu__InputHandler* MarketplaceMenu__InputHandler::Destruct_140582370(char deleteFlags /* src: GUESS (high) bit 0 selects free-this */) {
    SKD_FN(140582370);
    MarketplaceMenu__InputHandler* handler = this;  // src: GUESS (medium) InputHandler object
    *(void**)handler = MarketplaceMenu_InputHandler_vftable;
    char* buffer = (char*)handler->unk20;  // src: GUESS (medium) owned buffer
    if (buffer) {
        // Large allocations keep their real base pointer one slot before the user data.
        if ((((unsigned long long)handler->unk30 - (unsigned long long)buffer) & ~3ULL) >= 0x1000) {
            if ((unsigned long long)((unsigned long long)buffer - *(unsigned long long*)(buffer - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buffer = *(char**)(buffer - 8);
        }
        ((void (*)(void*))operator_delete_sized)(buffer);
        handler->unk20 = 0;
        handler->unk28 = 0;
        handler->unk30 = 0;
    }
    *(void**)handler = MenuEventHandler_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(handler, 0x38u);
    return handler;  // src: GUESS (low)
}
