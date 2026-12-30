// name: GFxDrawTextImpl::GetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GString GFxDrawTextImpl::GetText(void)const)
#include "types/GFxDrawTextImpl.h"
#include "types/GString.h"
#include <stddef.h>
#include <stdint.h>
extern "C" void GFxTextDocView_GetText(void* p, void* q);  // 140e4de40

// sub_1411826e0: forwards this->+0x18 and the result string to sub_140e4de40 (GFxTextDocView::GetText), returns it.
extern "C" GString* sub_1411826e0(GFxDrawTextImpl* self, GString* out /* src: SCALEFORM_SDK (the declared GString return: hidden result pointer) */) {
    GFxTextDocView_GetText(((self->docView)), out);  // src: GUESS (low)
    return out;
}
