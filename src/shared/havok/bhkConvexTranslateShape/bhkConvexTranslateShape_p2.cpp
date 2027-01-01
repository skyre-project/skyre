// bhkConvexTranslateShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexTranslateShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkConvexTranslateShape.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/bhkRefObject.h"
#include "types/bhkConvexTranslateShape.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "new_object.h"

MADE_BY(bhkConvexTranslateShape, 0x28, 1410ae090);
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141a8c278[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143338878;
extern "C" int DAT_14369a278;
struct MemoryManager;
// 140cde250
// module TLS +0x768: the allocation-tag word
// sub_1410ae090  name: bhkConvexTranslateShape::bhkConvexTranslateShape  // src: GUESS (confidence: high) (calls base ctor bhkRefObject, sets vtable chain, zeroes fields, returns this; called by Allocate)
// sub_1410ae090: bhkConvexTranslateShape-chain ctor (base ctor, field init, vptr chain, refcount-style counter bumps); returns this.
bhkConvexTranslateShape* bhkConvexTranslateShape::Construct() {
    SKD_FN(1410ae090);
    this->bhkRefObject::Construct();
    (*(void**)this) = bhkShape_vftable;
    this->serializable = nullptr;
    // materialID is a 4-byte array; zeroed as one uint32
    this->materialID = 0;
    ++bhkShape_iCount;
    (*(void**)this) = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    (*(void**)this) = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    (*(void**)this) = bhkConvexTranslateShape_vftable;
    ++g_bhkConvexTranslateShape_count;
    return this;
}

// sub_1410ad850  name: bhkConvexTranslateShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes from MemoryManager, runs a post-init on the block, returns it under the folder')
// Makes one bhkConvexTranslateShape.
// static
bhkConvexTranslateShape* bhkConvexTranslateShape::Create_1410ad850() {
    SKD_FN(1410ad850);
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkConvexTranslateShape*)new made::bhkConvexTranslateShape;
}

// sub_1410ae000  name: bhkConvexTranslateShape::Allocate  // src: GUESS (confidence: medium) (0x28 is sizeof(bhkConvexTranslateShape))
// Makes one bhkConvexTranslateShape.
// static
bhkConvexTranslateShape* bhkConvexTranslateShape::Allocate() {
    SKD_FN(1410ae000);
    AutoMemContext context(MC_HAVOK_SHAPE);
    return (bhkConvexTranslateShape*)new made::bhkConvexTranslateShape;
}
