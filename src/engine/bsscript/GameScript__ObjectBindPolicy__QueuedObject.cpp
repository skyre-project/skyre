// GameScript__ObjectBindPolicy__QueuedObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GameScript__ObjectBindPolicy__QueuedObject.h
#include "types/GameScript__ObjectBindPolicy__QueuedObject.h"
#include <intrin.h>
struct BSScript__Object;
namespace {
}
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);

// sub_1409bfd80  name: GameScript::ObjectBindPolicy::QueuedObject::QueuedObject  // src: FO4_PDB (GameScript::ObjectBindPolicy::QueuedObject::QueuedObject, Diaphora partial match (Mnemonics and names, ratio 0.943), agrees with candidate rank 1)
void** GameScript__ObjectBindPolicy__QueuedObject::QueuedObject(void* src__p) {
    SKD_FN(1409bfd80);
    GameScript__ObjectBindPolicy__QueuedObject* dst /* src: GUESS (high) */ = this;
    GameScript__ObjectBindPolicy__QueuedObject* src /* src: GUESS (high) */ = (GameScript__ObjectBindPolicy__QueuedObject*)src__p;
    dst->createdObject = src->createdObject;
    if (src->createdObject)
        BSScript_Object_IncRef((BSScript__Object*)src->createdObject);  // AddRef the object in slot 0
    dst->boundInfo = src->boundInfo;
    if (src->boundInfo)
        _InterlockedIncrement((volatile long*)src->boundInfo);  // refcount for slot 1
    dst->boundInfoParentScript = src->boundInfoParentScript;
    if (src->boundInfoParentScript)
        _InterlockedIncrement((volatile long*)src->boundInfoParentScript);  // refcount for slot 2
    return (void**)dst;  // src: GUESS (low)
}
