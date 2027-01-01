// name: bhkPackedNiTriStripsShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte shape and runs its constructors)
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include "types/bhkPackedNiTriStripsShape.h"
#include <intrin.h>

// Opaque_14108c6a0_tls: an object the code only passes on; src: SHAPE (class not known)
// Allocates and constructs a bhkPackedNiTriStripsShape (0x28 bytes) under a TLS tag scope; returns it or null.
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
namespace {

extern "C" int DAT_14369a278;
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a7faf0[];
extern "C" char DAT_141a84f60[];
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" int DAT_1433379d0;

}  // namespace
MADE_BY(bhkRefObject, 0x28, 141082510);
namespace made {
namespace {
struct bhkPackedNiTriStripsShape : bhkRefObject {
    __forceinline bhkPackedNiTriStripsShape() {
        ::bhkPackedNiTriStripsShape* p = (::bhkPackedNiTriStripsShape*)this;
        p->serializable = nullptr;
        (*(void**)p) = bhkShape_vftable;
        p->materialID = 0;
        ++bhkShape_iCount;
        (*(void**)p) = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        (*(void**)p) = bhkPackedNiTriStripsShape_vftable;
        ++g_bhkPackedNiTriStripsShape_count;
    }
};
}
}  // namespace made

extern "C" void** sub_14108c6a0() throw(...) {
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (void**)new made::bhkPackedNiTriStripsShape;
}
