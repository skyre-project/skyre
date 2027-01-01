// name: RegisterFactoryCreatorStaticInit  // src: GUESS (confidence: medium) (lazy-inits table DAT_14324f418, inserts creator via BSTScatterTable::InsertOrAssign, atexit dtor)
#include "creator_managers.h"

extern "C" void* sub_14122bed0();
extern "C" auto_register::Creator DAT_1433510b8;
extern "C" char DAT_141ac83f8[];
extern "C" char DAT_141ac8438[];
extern "C" void sub_1417b7550();

extern "C" void sub_1400f4910() {
    {
        void*& key = *(void**)sub_14122bed0();
        DAT_1433510b8.vftable = AutoRegisterFactory_BSTDerivedCreator_MovementHandlerAgentSpeedPassThrough_MovementAgent_BSTCreateFactoryManag;
        DAT_1433510b8.Register<creator_managers::MovementAgents>(key);
        DAT_1433510b8.vftable = AutoRegisterMovementAgentCreator_MovementHandlerAgentSpeedPassThrough_vftable;
        creator_managers::SetMovementAgentSaveNumber((char)7, &key);
    }
    crt_atexit(sub_1417b7550);
}
