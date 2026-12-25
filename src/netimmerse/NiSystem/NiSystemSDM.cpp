// NiSystemSDM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSystemSDM.h
#include "types/NiSystemSDM.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long NiMemManager_SDMInit();
extern "C" int InitSystemInfoRecord();
extern "C" char DAT_143281570[];
extern "C" void operator_delete_sized_On();
extern "C" void sub_140eae560();

// sub_140eafda0  name: NiSystemSDM::Init  // src: FO4_PDB (NiSystemSDM::Init, exact hash of the masked bytes, unique on both sides)
// sub_140eafda0: one-shot guarded init (sets byte flag, calls sub_140eae4f0, tail-calls sub_140eada00)
// static
int NiSystemSDM::Init() {
    SKD_FN(140eafda0);
    int result;  // never assigned: the already-initialised path returns it uninitialised
    if (!NiSystemSDM_ms_bInitialized[0]) {
        NiSystemSDM_ms_bInitialized[0] = 1;
        NiMemManager_SDMInit();
        return InitSystemInfoRecord();
    }
    return result;
}

// sub_140eafdd0  name: NiSystemSDM::Shutdown  // src: FO4_PDB (NiSystemSDM::Shutdown, exact hash of the masked bytes, unique on both sides)
// sub_140eafdd0: if flag byte set, clear it, call sub_140eadaa0, then tail-call nullsub sub_140eae560.
// static
void NiSystemSDM::Shutdown() {
    SKD_FN(140eafdd0);
    if (NiSystemSDM_ms_bInitialized[0]) {
        NiSystemSDM_ms_bInitialized[0] = 0;
        operator_delete_sized_On();
        sub_140eae560();
    }
}
