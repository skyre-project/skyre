// LocalMapCullingProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LocalMapCullingProcess.h
#include "types/LocalMapCullingProcess.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
struct BSCullingProcess;
struct ImageSpaceShaderParam;
struct LocalMapCamera;
struct Proc;
namespace {
// Struct_140248530_self: a record only this function uses (the culling process's tail members); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140248530_self {
    unsigned char _pad_0[0x301F8];
    unsigned char unk301F8[0x68];       // 301F8  src: SHAPE (embedded object: address only)
    unsigned char localMapCamera[0x68];       // 30260  src: SHAPE (embedded object: address only; LocalMapCamera per the name); name src: GUESS (low)
    NiRefObject* unk302C8;              // 302C8  refcounted member
    unsigned char shaderParam[0x88];       // 302D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    NiRefObject* unk30358;              // 30358  refcounted member
};
static_assert(sizeof(Struct_140248530_self) == 0x30360, "Struct_140248530_self layout");
}
extern "C" void LocalMapCamera_dtor_48060(LocalMapCamera* p);
extern "C" void BSCullingProcess_dtor_ed8e0(BSCullingProcess* self);
extern "C" void LocalMapCamera_dtor_495e0(void* p);
extern "C" void* ImageSpaceShaderParam_dtor_2aeb0(ImageSpaceShaderParam* p);

// sub_140248530  name: LocalMapCullingProcess::~LocalMapCullingProcess  // src: GUESS (confidence: medium) (releases members then tail-calls BSCullingProcess dtor; member at +0x30260 is LocalMapCamera dtor)
// sub_140248530: release two refcounted members, run member helpers, then tail-call sub_140fed8e0.
void LocalMapCullingProcess::Destruct_140248530() {
    SKD_FN(140248530);
    Proc* self_ /* src: GUESS (high) */ = (Proc*)this;
    Struct_140248530_self* self = (Struct_140248530_self*)self_;  // src: GUESS (high)
    try {
        // Release the refcounted object at +0x30358; destroy it when the count drops to zero.
        NiRefObject* rc = self->unk30358;  // src: GUESS (medium)
        if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
            rc->DeleteThis();

        ImageSpaceShaderParam_dtor_2aeb0((ImageSpaceShaderParam*)self->shaderParam);

        // Same release pattern for the refcounted object at +0x302c8.
        rc = self->unk302C8;
        if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
            rc->DeleteThis();

        LocalMapCamera_dtor_48060((LocalMapCamera*)self->localMapCamera);
        LocalMapCamera_dtor_495e0(self->unk301F8);
    } catch (...) {
        throw;
    }
    BSCullingProcess_dtor_ed8e0((BSCullingProcess*)self_);
}
