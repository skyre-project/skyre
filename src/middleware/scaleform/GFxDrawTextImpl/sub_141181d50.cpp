// name: GFxDrawTextImpl::GetHtmlText  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GString GFxDrawTextImpl::GetHtmlText(void)const)
#include "types/GFxDrawTextImpl.h"
#include "types/GString.h"
#include <stddef.h>
#include <stdint.h>
extern "C" void GFxTextDocView_GetHtml(void*, void*);  // 140e4d600

// sub_141181d50: forwards this->[0x18] and the result string to sub_140e4d600 (GFxTextDocView::GetHtml), returns it
extern "C" GString* sub_141181d50(GFxDrawTextImpl* self, GString* result /* src: SCALEFORM_SDK (the declared GString return: hidden result pointer) */) {
    GFxTextDocView_GetHtml(((self->docView)), result);  // src: GUESS (low)
    return result;
}
