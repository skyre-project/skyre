// name: bhkPackedNiTriStripsShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte shape, constructs under TLS tag)
// Allocates and constructs a bhkPackedNiTriStripsShape (0x28 bytes) under a TLS tag scope; returns it or null.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkPackedNiTriStripsShape.h"
#include <intrin.h>

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" int DAT_1433379d0;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a7faf0[];
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" char DAT_141a84f60[];

MADE_BY(bhkRefObject, 0x28, 141082510);
namespace made {
namespace {
struct bhkPackedNiTriStripsShape : bhkRefObject {
    __forceinline bhkPackedNiTriStripsShape() {
        ::bhkPackedNiTriStripsShape* shape = (::bhkPackedNiTriStripsShape*)this;
        shape->serializable = 0;
        (*(void**)shape) = bhkShape_vftable;
        shape->materialID = 0;
        ++bhkShape_iCount;
        (*(void**)shape) = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        (*(void**)shape) = bhkPackedNiTriStripsShape_vftable;
        ++g_bhkPackedNiTriStripsShape_count;
    }
};
}
}  // namespace made

extern "C" bhkPackedNiTriStripsShape* sub_14108bec0() throw(...) {
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkPackedNiTriStripsShape*)new made::bhkPackedNiTriStripsShape;
}
