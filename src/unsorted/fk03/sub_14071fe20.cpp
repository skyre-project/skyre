// name: BGSProcedure_GetOwnerField240  // src: GUESS (confidence: low) (null-checks self+0x8 then returns pointer at offset 0x240 of that object)
// sub_14071fe20: returns *(void**)((char*)(*(void**)((char*)self + 0x8)) + 0x240) if *(self + 0x8) is non-null, else nullptr
#include "types/Struct_14071fe20.h"
#include "types/PackageProcedureContext.h"
#include <stdint.h>

extern "C" Struct_14071fe20* sub_14071fe20(PackageProcedureContext* self) {
    Struct_14071fe20* p = self->owner;
    if (p)
        return p->unk240;
    return nullptr;
}
