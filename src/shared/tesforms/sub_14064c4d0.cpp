// name: BGSLoadGameBuffer::LoadFormID<Projectile>  // src: FO4_PDB (order: between 14064bc70 and 14064c6e0; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 92, here 92)
#include "load_form.h"

extern "C" char DAT_142108f58[];

// -> false: nothing read; the form is stored as Projectile, or null if it is none
extern "C" bool sub_14064c4d0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, Projectile_TypeDescriptor);
}
