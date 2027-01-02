// name: QueuedModel::`vector deleting destructor'  // src: LE_MAP (??_EQueuedModel@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of QueuedModel (+0x38); was: QueuedModel::~QueuedModel`adjustor{56}' (src: FNV_XBOX_PDB))
// Adjustor thunk to sub_14019c220 (offset -0x38)
#include "types/QueuedModel.h"
struct QueuedModel;
extern "C" QueuedModel* QueuedModel_dtor_9c220(void* self, char freeFlag);  // 14019c220

extern "C" QueuedModel* sub_14019ba7c(QueuedModel* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return QueuedModel_dtor_9c220((char*)subobject - 0x38, deleteFlags);
}
