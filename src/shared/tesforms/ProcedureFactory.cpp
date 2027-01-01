// ProcedureFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcedureFactory.h
#include "types/ProcedureFactory.h"
#include "global_names.h"  // global names
#include "creator_managers.h"

// sub_14045d250  name: ProcedureFactory::GetSingleton  // src: GUESS (confidence: medium) (Lazy thread-safe static getter; callers are procedure AutoRegisterCreator inits and ProcedureFactory)
// static
void* ProcedureFactory::GetSingleton() {
    SKD_FN(14045d250);
    return creator_managers::Procedures::GetSingleton();
}
