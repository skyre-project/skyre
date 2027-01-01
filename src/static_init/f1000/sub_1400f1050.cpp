// name: RegisterBSPathingRequestFactory  // src: GUESS (confidence: medium) (interns "BSPathingRequest" string, inserts type id into scatter table, registers atexit cleanup)
#include "creator_managers.h"

extern "C" int DAT_143350930;
extern "C" auto_register::Creator DAT_143350928;
extern "C" char DAT_141abd178[];
extern "C" char DAT_141abd1b8[];
extern "C" void sub_1417b5d30();

extern "C" void sub_1400f1050() {
    {
        int key = auto_register::TypeNumber(&BSPathingRequest_GetClassType_icrc, "BSPathingRequest");
        DAT_143350928.vftable = AutoRegisterFactory_BSTDerivedCreator_BSPathingRequest_BSPathingRequest_BSTSmartPointerPathingFactoryManager_B;
        DAT_143350928.Register<creator_managers::PathingRequests>(key);
        DAT_143350928.vftable = AutoRegisterPathing_BSPathingRequest_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable;
    }
    crt_atexit(sub_1417b5d30);
}
