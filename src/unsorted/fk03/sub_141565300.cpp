// name: BSImagespaceShader::~BSImagespaceShader`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ImageSpaceEffect())
// sub_141565300: adjustor thunk (-0x90) to BSImagespaceShader deleting dtor (sub_141565310)
#include "types/BSImagespaceShader.h"
#include "skd_derived.h"
struct BSImagespaceShader;

extern "C" BSImagespaceShader* sub_141565300(ImageSpaceEffect* self, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShader*)SKD_DERIVED(BSImagespaceShader, self)->DeletingDtor(deleteFlags);
}
