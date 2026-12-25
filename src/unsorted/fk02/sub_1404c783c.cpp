// name: NavMeshInfoMap::~NavMeshInfoMap`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSNavmeshInfoMap())
// sub_1404c783c: this-adjustor{-0x20} thunk to sub_1404c78b0
#include "types/NavMeshInfoMap.h"
#include "types/BSNavmeshInfoMap.h"
struct NavMeshInfoMap;
extern "C" NavMeshInfoMap* NavMeshInfoMap_dtor_c78b0(void* self, char flags);  // 1404c78b0

extern "C" NavMeshInfoMap* sub_1404c783c(BSNavmeshInfoMap* self, char flags) {
    return NavMeshInfoMap_dtor_c78b0((char*)self - 0x20, flags);
}
