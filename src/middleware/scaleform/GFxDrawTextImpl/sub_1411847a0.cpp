// name: GFxDrawTextImpl::SetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917, 2 matched callees agree; declared void GFxDrawTextImpl::SetText(GString const &))
#include "types/GString.h"
#include "types/GFxDrawTextImpl.h"
#include "types/GString__DataDesc.h"
#include <stddef.h>
#include <stdint.h>
#include <stdint.h>
extern "C" void GFxDrawTextManager_CheckFontStatesChange(char* self);  // 141180f60
extern "C" void GFxTextDocView_SetText_4ffd0(char* self);  // 140e4ffd0

// sub_1411847a0: calls sub_141180f60(a1->0x10), then tail-calls sub_140e4ffd0(a1->0x18, masked a2 + 0xC, size & 0x7FFF...).
extern "C" unsigned long long sub_1411847a0(GFxDrawTextImpl* self, GString* taggedPtr /* src: GUESS (low) */) {
    // unk10 holds the provider handle released by ReleaseProviderHandles
    GFxDrawTextManager_CheckFontStatesChange((char*)self->drawTextManager);
    unsigned long long masked = taggedPtr->_dataDesc.unk00 & ~3ULL;  // src: GUESS (low) low 2 bits are tag bits
    unsigned long long size = *(unsigned long long*)masked & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (medium) top bit is a flag, masked off
    return ((unsigned long long (*)(char*, char*, unsigned long long))GFxTextDocView_SetText_4ffd0)(
        (char*)((self->docView)), (char*)&((GString__DataDesc*)masked)->Data[0], size);
}
