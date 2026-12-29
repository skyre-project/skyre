// name: GASObject::GASObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.850, 1 matched callees agree; declared GASObject::GASObject(GASStringContext *,GASObject *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASObject.h"
extern "C" void* GASGlobalContext_GetGC(void* p);  // 140d27aa0
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" char DAT_141a27f20[];
extern "C" char DAT_141a27f68[];

extern "C" GASObject* sub_140d11080(GASObject* self, long long* stringContext, char* protoObj) {
    void* pRCC = 0;
    if (*stringContext)
        pRCC = GASGlobalContext_GetGC((void*)*stringContext);
    self->pRCC = pRCC;
    self->RefCount = 1;
    self->pUserDataHolder = 0;
    self->pProto = 0;
    *(void**)self = DAT_141a27f20;
    self->objectInterfaceVtable = DAT_141a27f68;
    self->Members = 0;
    self->ResolveHandler_Flags = 0;
    self->ResolveHandler_Function = 0;
    self->ResolveHandler_LocalFrame = 0;
    self->pWatchpoints = 0;
    self->ArePropertiesSet = 0;
    GASObject_Set_proto(&self->objectInterfaceVtable, stringContext, protoObj);
    return self;
}
