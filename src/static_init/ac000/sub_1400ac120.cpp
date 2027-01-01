// name: StaticInitializer_ac000  // src: GUESS (confidence: medium) (default-constructs two globals, then atexit-registers their destructor; compiler-generated init thun)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143250810[];
extern "C" void DestroyActorKnowledgeArray();  // 14179fcf0

extern "C" void sub_1400ac120() {
    static_object::Array(g_pNiRefObject, DestroyActorKnowledgeArray);
}
