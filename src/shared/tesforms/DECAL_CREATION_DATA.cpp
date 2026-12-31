// DECAL_CREATION_DATA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DECAL_CREATION_DATA.h
#include "types/DECAL_CREATION_DATA.h"
#include "global_names.h"  // global names

extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" const clib::NiMatrix3 DAT_1420ced98;
extern "C" unsigned int DAT_14219e55c;
#include "decal_creation_data.h"

// sub_140201f30  name: DECAL_CREATION_DATA::DECAL_CREATION_DATA  // src: LE_MAP (??0DECAL_CREATION_DATA@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char* DECAL_CREATION_DATA::Construct_140201f30() {
    SKD_FN(140201f30);
    decal::SetDefaults(*this);
    return (char*)this;
}
