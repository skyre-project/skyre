// name: RegisterPathBuilderFactory_BSPathingRequest  // src: GUESS (confidence: high) (the vtable is AutoRegisterPathBuilderFactory<BSPathingRequest, PathBuilderBSPathingRequest>'s by RTTI)
#include "creator_managers.h"

extern "C" int BSPathingRequest_GetClassType();  // 1411cbad0
extern "C" auto_register::Creator DAT_143350a20;
extern "C" char DAT_141ac2168[];
extern "C" void IPathBuilderFactoryBase_dtor();  // 1417b66a0

extern "C" void sub_1400f2370() {
    {
        int key = BSPathingRequest_GetClassType();
        DAT_143350a20.vftable = AutoRegisterPathBuilderFactory_BSPathingRequest_PathBuilderBSPathingRequest_vftable;
        DAT_143350a20.Register<creator_managers::DerivedPathingTypes>(key);
    }
    crt_atexit(IPathBuilderFactoryBase_dtor);
}
