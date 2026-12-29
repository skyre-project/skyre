// Trespass: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Trespass.h
#include "types/Trespass.h"
#include <xmmintrin.h>
#include <float.h>
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <string.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <stddef.h>
#include <math.h>
#include "types/BSTEventSource.h"
#include "global_names.h"  // global names
extern "C" BSTEventSource* Trespass_QEventSource();  // 1407c35d0
extern "C" __int64 BSTEventSource_Event_SendEvent_c3390(BSTEventSource*, __int64*);  // 1407c3390
struct Actor;

// sub_1407c2de0  name: Trespass::NotifyOfTrespass  // src: FO4_PDB (order: between 1407c2a50 and 1407c30c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 32, here 32)
__int64 Trespass::NotifyOfTrespass() {
    SKD_FN(1407c2de0);
    Actor* self = (Actor*)this;
    Actor* slot = self;  // src: GUESS (low) local copy whose address is passed on
    BSTEventSource* staticData = Trespass_QEventSource();  // src: GUESS (medium) result of GetAIStaticData
    return BSTEventSource_Event_SendEvent_c3390(staticData, (__int64*)&slot);
}
