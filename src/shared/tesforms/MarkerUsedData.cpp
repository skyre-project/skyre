// MarkerUsedData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarkerUsedData.h
#include "types/MarkerUsedData.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" float DAT_14324430c;

// sub_140181eb0  name: MarkerUsedData::MarkerUsedData  // src: FO4_PDB (order: between 140181dc0 and 140182610; bytes alike, no other candidate close, callees or strings agree; FO4 size 116, here 99)
// sub_140181eb0: init float-record {value, int tag, float bias}; value from sub_140687400(a3) if a3 non-null
float* MarkerUsedData::Construct_140181eb0(int tag /* src: GUESS (medium) */, TESObjectREFR* source /* src: GUESS (low) */, float biasDelta /* src: GUESS (low) */) {
    SKD_FN(140181eb0);
    float* rec /* src: GUESS (medium) */ = (float*)this;
    alignas(8) char handle[4];  // src: GUESS (medium) sub_140687400 stores a dword handle
    *(unsigned*)rec = 0u;
    ((unsigned*)rec)[2] = 0xff7fffffu;  // -FLT_MAX as the initial bias
    if (source)
        *(unsigned*)rec = *((Actor*)source)->GetActorHandle((unsigned*)handle);  // src: GUESS (low)
    ((int*)rec)[1] = tag;
    rec[2] = AITimer_fTimer + biasDelta;  // bias = base constant + caller delta
    return rec;  // src: GUESS (low)
}
