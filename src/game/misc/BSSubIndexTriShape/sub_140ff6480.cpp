// name: BSSubIndexTriShape::Create  // src: GUESS (confidence: low) (file directory and 0x178-byte allocation)
#include "types/BSSubIndexTriShape.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
#include "mem_context.h"
struct MemoryManager;

namespace {
// Struct_140ff6480_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff6480_tls {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140ff6480_tls) == 0x770, "Struct_140ff6480_tls layout");
}

extern "C" int DAT_14369a278;
extern "C" char DAT_141a70f88[];

MADE_BY(BSTriShape, 0x178, 140ef2250);
namespace made {
namespace {
struct BSSubIndexTriShape : BSTriShape {
    __forceinline BSSubIndexTriShape() {
        ::BSSubIndexTriShape* bytes = (::BSSubIndexTriShape*)this;
        *(void**)bytes = BSSubIndexTriShape_vftable;
        bytes->numSegments = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
        bytes->unkSegCount = 0;
        bytes->segmentData = 0;
        *(unsigned short*)&bytes->needsSegmentUpdate = 0;
        bytes->type = 8;
    }
};
}
}  // namespace made

// Makes one BSSubIndexTriShape.
extern "C" BSTriShape* sub_140ff6480() throw(...) {
    AutoMemContext context(MC_GB_SYSTEM);
    return (BSTriShape*)new made::BSSubIndexTriShape;
}
