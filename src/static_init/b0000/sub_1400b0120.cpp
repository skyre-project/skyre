// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (three AutoRegister creators registered into manager tables with class ids, then final vtables set an)
#include "creator_managers.h"

extern "C" auto_register::Creator DAT_143255728;
extern "C" auto_register::Creator DAT_143255730;
extern "C" auto_register::Creator DAT_143255738;
extern "C" char vtbl_141964c18[];
extern "C" char vtbl_141964c58[];
extern "C" char vtbl_141964c78[];
extern "C" char vtbl_141964cb0[];
extern "C" char vtbl_141964d10[];
extern "C" char vtbl_141964d30[];
extern "C" char vtbl_141964d48[];
extern "C" int CombatPathingRequestGeneric_GetType_cf9c0();
extern "C" void* BSTSingletonImplicit_QInstance_9e370();
extern "C" void* BSTSingletonImplicit_QInstance_fa1b0();
extern "C" int CombatPathT_GetObjectType_cf810();
extern "C" void* BSTSingletonImplicit_QInstance_0dc90();
extern "C" void dtor_1417a2880();

extern "C" void sub_1400b0120() {
    {
        int key = CombatPathingRequestGeneric_GetType_cf9c0();
        DAT_143255728.vftable = vtbl_141964c18;
        DAT_143255728.RegisterIn<creator_managers::PathingRequests, BSTSingletonImplicit_QInstance_9e370>(key);
    }
    DAT_143255728.vftable = vtbl_141964c58;
    {
        int key = CombatPathingRequestGeneric_GetType_cf9c0();
        DAT_143255730.vftable = vtbl_141964c78;
        DAT_143255730.RegisterIn<creator_managers::DerivedPathingTypes, BSTSingletonImplicit_QInstance_fa1b0>(key);
    }
    {
        int key = CombatPathT_GetObjectType_cf810();
        DAT_143255738.vftable = vtbl_141964cb0;
        DAT_143255738.RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    DAT_143255728.vftable = vtbl_141964d10;
    DAT_143255730.vftable = vtbl_141964d30;
    DAT_143255738.vftable = vtbl_141964d48;
    crt_atexit(dtor_1417a2880);
}
