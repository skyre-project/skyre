// name: EndOfConstraintChain  // src: GUESS (confidence: medium) (what it does: follows the first real constraint from body to body)
// The last body of a chain that is held together by constraints: goes from a body to the one it hangs on until there is none.
// Contacts, switched off constraints and broken ones do not count.
#include "havok_b_world_lock.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"

extern "C" bool* hkpConstraintInstance_isEnabled(hkpConstraintInstance* self, bool* result);  // 140b642c0: isEnabled
extern "C" hkpRigidBody* sub_141055840(hkpRigidBody* body);

namespace {
constexpr int kContact = 11;  // hkpConstraintData::ConstraintType
constexpr int kBreakable = 12;

struct ConstraintDataCalls {  // hkpConstraintData
    virtual void Destroy(unsigned int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual int getType() const;  // 58

    unsigned char unk08Data[0x30];      // 08
    unsigned short childRuntimeSize;    // 38  of a breakable constraint: what the constraint inside needs
};
static_assert(sizeof(ConstraintDataCalls) == 0x40, "ConstraintDataCalls layout");

__forceinline const ConstraintDataCalls& DataOf(const hkpConstraintInstance* constraint) { return *(const ConstraintDataCalls*)constraint->data; }

__forceinline bool IsEnabled(hkpConstraintInstance* constraint) {
    bool result;
    return *hkpConstraintInstance_isEnabled(constraint, &result);
}

__forceinline bool IsBroken(const hkpConstraintInstance* constraint) {
    if (DataOf(constraint).getType() != kBreakable) return false;
    const auto* runtime = (const char*)constraint->internal->runtime;
    return runtime[DataOf(constraint).childRuntimeSize] != 0;  // the flag is behind the data of the constraint inside
}

__forceinline hkpConstraintInstance* ConstraintOf(const hkpRigidBody* body, int i) { return body->constraintsMaster.items[i].constraint; }

__forceinline bool HasRealConstraint(const hkpRigidBody* body) {
    for (int i = 0; i < body->constraintsMaster.size; ++i)
        if (DataOf(ConstraintOf(body, i)).getType() != kContact && IsEnabled(ConstraintOf(body, i))) return true;
    return false;
}
}  // namespace

extern "C" hkpRigidBody* sub_141055840(hkpRigidBody* body) {
    if (!body) return body;
    havok::WorldReadLock lock((ahkpWorld*)body->world);
    if (!HasRealConstraint(body)) return body;
    for (int i = 0; i < body->constraintsMaster.size; ++i) {
        hkpConstraintInstance* constraint = ConstraintOf(body, i);
        if (!IsEnabled(constraint) || DataOf(constraint).getType() == kContact || IsBroken(constraint)) continue;
        auto* other = (hkpRigidBody*)constraint->entities[0];
        if (other == body) other = (hkpRigidBody*)constraint->entities[1];
        return sub_141055840(other);
    }
    return body;
}
