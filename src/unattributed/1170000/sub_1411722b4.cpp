// name: BSResourceStreamParser::`vector deleting destructor'  // src: LE_MAP (??_EBSResourceStreamParser@@WCA@AEPAXI@Z, matched by vtable slot 0x0 of BSResourceStreamParser (+0x38))
// sub_1411722b4: this-adjusting thunk (secondary base at +0x38) for the scalar deleting dtor sub_1411722c0.
#include "types/BSResourceStreamParser.h"
#include "types/BSStreamParserData.h"
extern "C" void* BSResourceStreamParser_delete_722c0(void* self, char flags);  // 1411722c0

extern "C" BSResourceStreamParser* sub_1411722b4(BSStreamParserData* self, char flags) {
    return (BSResourceStreamParser*)(BSResourceStreamParser_delete_722c0((void*)((unsigned long long)self - 0x38), flags));
}
