// name: bnet::NotificationConnection::GroupSubscriptions  // src: GUESS (confidence: low) (its caller sends what it returns over the notification socket; it groups the subscriptions by system)
// sub_141391bc0: under the shared lock of the connection, groups its subscriptions by their first number: one entry per
// run of subscriptions with the same first number, with that number, the second number of the run's first subscription,
// and the third numbers of the run. Duplicates that follow each other are dropped from every run but the last.
// Returns result.
#include "bnet_vector.h"

namespace {

using Ids = bnet::SmallVector<unsigned short, 32>;
static_assert(sizeof(Ids) == 0x60, "Ids layout");

struct Subscription {  // src: SHAPE
    unsigned short system;              // 000
    unsigned short unk002;              // 002
    unsigned short id;                  // 004
    unsigned char _pad_006[0x12A];
};
static_assert(sizeof(Subscription) == 0x130, "Subscription layout");

struct Connection {  // src: SHAPE
    unsigned char _pad_00[0x30];
    unsigned char lock[0x8];                           // 30  an SRWLOCK
    bnet::SmallVector<Subscription, 1> subscriptions;  // 38
};
static_assert(offsetof(Connection, lock) == 0x30 && offsetof(Connection, subscriptions) == 0x38, "Connection layout");

struct SubscriptionGroup {  // src: SHAPE
    unsigned short system;              // 00
    unsigned short unk02;               // 02
    unsigned char _pad_04[0x4];
    unsigned char ids[0x30];            // 08  a FixedVector of the ids (sub_14138a740, sub_141390cc0)
    unsigned char unk38[0x30];          // 38  the same, empty
};
static_assert(offsetof(SubscriptionGroup, ids) == 0x8 && sizeof(SubscriptionGroup) == 0x68, "SubscriptionGroup layout");
using Groups = bnet::SmallVector<SubscriptionGroup, 8>;
static_assert(sizeof(Groups) == 0x360, "Groups layout");

}  // namespace

extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove
extern "C" void bnet_FixedVector_ctor_8a740(void* self, const unsigned short* first, const unsigned short* last);  // 14138a740: a FixedVector of the range
extern "C" void bnet_Buffer_Close_90cc0(void* self);  // 141390cc0: its destructor
extern "C" void FixedVector_push_back_9c0d0(Groups* self, SubscriptionGroup* group);  // 14139c0d0: FixedVector::push_back
extern "C" void std_vector_Xlen_9b8b0(void* self);  // 14139b8b0: throws std::length_error
extern "C" void std_vector_Reallocate_9b700(bnet::Vector<unsigned short>* self, size_t capacity);  // 14139b700: vector::_Reallocate
extern "C" unsigned short* std_vector_unsigned_short_Emplace_reallocate(bnet::Vector<unsigned short>* self, unsigned short* place, const unsigned short* item);  // 14138e540: vector::_Emplace_reallocate

namespace {

struct SharedLock {  // std::shared_lock on an SRW lock
    void* lock;
    __forceinline explicit SharedLock(void* lockToTake) : lock(lockToTake) {
        if (lock)
            bnet_SharedMutex_lock_shared(lock);
    }
    __forceinline ~SharedLock() {
        if (lock)
            bnet_SharedMutex_unlock_shared(lock);
    }
};

__forceinline unsigned short* IdsBegin(Ids* ids) {
    return ids->IsInline() ? ids->inlineItems : ids->first;
}

// std::unique: drops each id that equals the one before it; returns the new end.
__forceinline unsigned short* Unique(unsigned short* first, unsigned short* last) {
    if (first == last)
        return last;
    unsigned short* kept = first;
    unsigned short* next = first + 1;
    while (next != last && *kept != *next) {
        kept = next;
        ++next;
    }
    if (next == last)
        return last;
    for (++next; next < last; ++next) {
        if (*kept != *next)
            *++kept = *next;
    }
    return kept + 1;
}

// FixedVector::erase(from, to)
__forceinline void Erase(Ids* ids, unsigned short* from, unsigned short* to) {
    if (!ids->IsInline()) {
        if (from != to) {
            const size_t tail = (char*)ids->last - (char*)to;
            crt_memmove(from, to, tail);
            ids->last = (unsigned short*)((char*)from + tail);
        }
        ids->size = ids->last - ids->first;
        return;
    }
    if (from == ids->inlineItems && to == ids->inlineItems + ids->size) {
        ids->size = 0;
    } else if (from != to) {
        const size_t count = to - from;
        crt_memmove(from, from + count, (char*)(ids->inlineItems + ids->size) - (char*)(from + count));
        ids->size -= count;
    }
}

__forceinline void AddGroup(Groups* groups, unsigned short system, unsigned short unk02, Ids* ids) {
    SubscriptionGroup group;
    group.system = system;
    group.unk02 = unk02;
    unsigned short* first = IdsBegin(ids);
    bnet_FixedVector_ctor_8a740(group.ids, first, first + ids->size);
    bnet_FixedVector_ctor_8a740(group.unk38, nullptr, nullptr);
    FixedVector_push_back_9c0d0(groups, &group);
    bnet_Buffer_Close_90cc0(group.unk38);
    bnet_Buffer_Close_90cc0(group.ids);
}

}  // namespace

extern "C" Groups* sub_141391bc0(Connection** self /* src: GUESS (high) */, Groups* result /* src: GUESS (high) */) {
    result->first = nullptr;
    result->last = nullptr;
    result->endOfBlock = nullptr;
    result->size = 0;
    SharedLock lock((*self)->lock);
    bnet::SmallVector<Subscription, 1>* subscriptions = &(*self)->subscriptions;
    if (subscriptions->size == 0)
        return result;

    Ids ids;
    ids.first = nullptr;
    ids.last = nullptr;
    ids.endOfBlock = nullptr;
    ids.size = 0;
    const bnet::FixedVectorFunctions<unsigned short> kIdFunctions = {std_vector_Xlen_9b8b0, std_vector_Reallocate_9b700, std_vector_unsigned_short_Emplace_reallocate, std_vector_unsigned_short_Emplace_reallocate};
    const Subscription* first = subscriptions->IsInline() ? subscriptions->inlineItems : subscriptions->first;
    unsigned short system = first->system;
    unsigned short unk02 = first->unk002;
    for (const Subscription* item = first; item != first + subscriptions->size; ++item) {
        if (item->system != system) {
            unsigned short* begin = IdsBegin(&ids);
            unsigned short* end = begin + ids.size;
            Erase(&ids, Unique(begin, end), end);
            AddGroup(result, system, unk02, &ids);
            if (!ids.IsInline())
                ids.last = ids.first;
            ids.size = 0;
            system = item->system;
            unk02 = item->unk002;
        }
        const unsigned short id = item->id;
        bnet::PushBack(&ids, &id, kIdFunctions);
    }
    AddGroup(result, system, unk02, &ids);
    if (!ids.IsInline())
        ids.last = ids.first;
    ids.size = 0;
    ids.FreeBlock();
    return result;
}
