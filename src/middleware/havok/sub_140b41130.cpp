// name: hkMoppBvTreeShapeBase::hkMoppBvTreeShapeBase  // src: HAVOK_SDK (between matched neighbours of the same object 0.709, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// hkMoppBvTreeShapeBase-style constructor: initialises fields, calls sub_140aa26b0(src), copies src fields, returns this.
#include "types/hkReferencedObject.h"
#include "types/hkpMoppCode.h"
#include "types/hkMoppBvTreeShapeBase.h"
#include <intrin.h>
#include "global_names.h"

extern "C" char DAT_1419e9d48[];

extern "C" hkMoppBvTreeShapeBase* sub_140b41130(hkMoppBvTreeShapeBase* self, int v, hkpMoppCode* src) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->userData = 0;
    self->type = v;
    self->bvTreeType = 0;
    *(void**)self = hkMoppBvTreeShapeBase_vftable;
    self->code = src;
    src->AddReference();
    _mm_store_ps((float*)&self->codeInfoCopy, _mm_load_ps((float*)&src->info));
    *(void**)&self->moppData = src->data.data;
    self->moppDataSize = src->data.size;
    return self;
}
