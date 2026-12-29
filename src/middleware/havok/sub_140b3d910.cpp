// name: hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpMoppBvTreeShape_getVtable, sets the vtables on the way to hkpMoppBvTreeShape's)
// sub_140b3d910 -- Havok class finish-loading constructor (inlined chain): vptr 0x141826e68 (type 0) -> 0x1419e9cd8
// (type 8, +0x20 = 2) -> 0x1419e9d48 (+0x20 = 0) -> 0x1419e9dc0 with the secondary vptr 0x1419e6bb8 at +0x50; with
// flag == 1 the type becomes 10 and the cached data (+0x40 16 bytes, +0x30 qword, +0x38 dword) is copied from the
// referenced object at +0x28 (its +0x10/+0x20/+0x28). Returns this.
#include "types/hkpMoppCode.h"
#include "types/hkpMoppBvTreeShape.h"
#include <string.h>
#include "global_names.h"  // global names
extern "C" char DAT_141826e68[], DAT_1419e9cd8[], DAT_1419e9d48[], DAT_1419e9dc0[], DAT_1419e6bb8[];

extern "C" hkpMoppBvTreeShape* sub_140b3d910(hkpMoppBvTreeShape* self, int f) {
    *(char**)self = hkpShape_vftable;
    if (f) self->type = 0;
    *(char**)self = hkpBvTreeShape_vftable;
    if (f) {
        self->type = 8;
        ((char*)self)[0x20] = 2;
    }
    *(char**)self = hkMoppBvTreeShapeBase_vftable;
    if (f) ((char*)self)[0x20] = 0;
    *(char**)self = hkpMoppBvTreeShape_vftable;
    *(char**)&self->child = hkpSingleShapeContainer_vftable;
    if (f == 1) {
        self->type = 0xa;
        hkpMoppCode* src = (hkpMoppCode*)*(char**)&self->code;
        memcpy(&self->codeInfoCopy, &src->info, 16);
        *(void**)&self->moppData = src->data.data;
        self->moppDataSize = src->data.size;
    }
    return self;
}
