// name: `dynamic initializer for 'NiCollisionConvert::ms_kSphereABV''  // src: FO4_PDB (`dynamic initializer for 'NiCollisionConvert::ms_kSphereABV'', exact hash of the masked bytes, unique on both sides)
// sub_1400e59d0 -- static initialiser (.CRT$XCU): sub_140f3bec0(&DAT_14331dd40, 1.0f, &DAT_14331c458)
// (builds a global from the NiTransform-style identity constants at DAT_14331c458, scale arg 1.0f loaded
// from DAT_141b5be28), then registers its destructor sub_1417b2080 with atexit (sub_1415a7930, tail call).
#include "global_names.h"  // global names
extern "C" char* NiSphereBV_ctor(char* dst, float scale, char* src);  // 140f3bec0
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" void NiBoundingVolume_dtor_b2080();  // 1417b2080
extern "C" char DAT_14331dd40[];
extern "C" char DAT_14331c458[];
extern "C" int sub_1400e59d0() {
  NiSphereBV_ctor(g_NiSphereBV, 1.0f, NiPoint3_ZERO);
  return crt_atexit(NiBoundingVolume_dtor_b2080);
}
