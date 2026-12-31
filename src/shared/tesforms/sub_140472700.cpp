// name: BSTCreateFactoryManager<BSFixedString,IProcedure,256>::Create  // src: GUESS (confidence: medium) (looks the creator of a procedure up by its name and calls its Create; the Load functions of the procedure tree make their procedures with it)
// A new procedure of the type with this name, or null.
#include "types/ProcedureFactory.h"

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250

extern "C" AnyProcedure* sub_140472700(const FactoryKey* name /* src: GUESS (medium) */) {
    return ((ProcedureFactory*)ProcedureFactory_GetSingleton())->Create(*name);
}
