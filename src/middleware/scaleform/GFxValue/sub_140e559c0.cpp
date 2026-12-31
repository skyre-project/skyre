// name: GASStyleSheetCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASStyleSheetCtorFunction's vtable 141a3f830 in the GFx 3.3.94 library)
// sub_140e559c0: call sub_140d163b0(a); if (b&1) { if (!(b&4)) vtbl[0x60](g,a) else sub_141177a80(a,0x70) }; return a
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140e559c0(char* a, unsigned b) {
    GASFunctionObject_dtor(a);
    gfx::FinishDelete(a, b, 0x70);
    return a;
}
