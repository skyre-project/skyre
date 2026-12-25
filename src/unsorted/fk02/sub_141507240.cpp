// name: BSImagespaceShaderCopyCustomViewport::~BSImagespaceShaderCopyCustomViewport`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderCopyCustomViewport's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508100 = BSImagespaceShaderCopyCustomViewport::~BSImagespaceShaderCopyCustomViewport)
// Adjustor thunk (-0x10) forwarding to scalar deleting destructor sub_141508100
#include "types/BSImagespaceShaderCopyCustomViewport.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopyCustomViewport* sub_141507240(NiBoneMatrixSetterI* a1, unsigned char a2) {
    return (BSImagespaceShaderCopyCustomViewport*)SKD_DERIVED(BSImagespaceShaderCopyCustomViewport, a1)->DeletingDtor(a2);
}
