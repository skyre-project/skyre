// name: LazyInitStaticTable  // src: GUESS (confidence: low) (once-guard init of 0x620-byte table)
#include "creator_managers.h"

extern "C" void* sub_140792e60() {
    return creator_managers::MovementParameterTypes::GetSingleton();
}
