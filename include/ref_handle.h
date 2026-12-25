// ref_handle.h -- reference handles (BSPointerHandle) and NiPointer<TESObjectREFR>, as retail inlined them.
// A handle has the number of an entry in the table of objects in its low 20 bits and the entry's age in the next 6.
// src: GUESS (confidence: high) (what the inlined code does; CommonLib names the two classes)
#pragma once
#include "ref_release.h"
#include "types/TESObjectREFR.h"

extern "C" unsigned int* BSPointerHandleManager_GetHandle(unsigned int* handle, TESObjectREFR* reference);  // 14017e4b0: finds or makes the handle

namespace refhandle {

constexpr unsigned int kIndexMask = 0xFFFFF;
constexpr unsigned int kAgeMask = 0x3F00000;
constexpr unsigned int kInUse = 0x4000000;  // in the table's entry
constexpr int kOwnHandleShift = 11;         // an object keeps its own number above its reference count

struct TableEntry {
    unsigned int state;  // 00  age, kInUse
    unsigned int _pad_04;
    BSHandleRefObject* object;  // 08
};

// NiPointer<TESObjectREFR>
struct ReferencePointer {
    TESObjectREFR* object = nullptr;

    __forceinline ~ReferencePointer() {
        if (object)
            refs::Release(static_cast<BSHandleRefObject*>(object));
    }
    __forceinline void Reset() {
        if (TESObjectREFR* old = object) {
            object = nullptr;
            refs::Release(static_cast<BSHandleRefObject*>(old));
        }
    }
    __forceinline void Set(TESObjectREFR* reference) {
        if (object == reference)
            return;
        TESObjectREFR* old = object;
        if (reference)
            _InterlockedIncrement((volatile long*)&reference->_refCount);
        object = reference;
        if (old)
            refs::Release(static_cast<BSHandleRefObject*>(old));
    }
};

__forceinline bool IsCurrent(const TableEntry& entry, const TESObjectREFR* object, unsigned int handle) {
    return (entry.state & kInUse) && (entry.state & kAgeMask) == (handle & kAgeMask) &&
           object->_refCount >> kOwnHandleShift == (handle & kIndexMask);
}

// Finds the object of a handle. A handle whose object is gone becomes the null handle.
__forceinline bool Resolve(const void* table, unsigned int* handle, ReferencePointer* result) {
    unsigned int value = *handle;
    if (value) {
        const TableEntry& entry = ((const TableEntry*)table)[value & kIndexMask];
        result->Set(entry.object ? static_cast<TESObjectREFR*>(entry.object) : nullptr);
        if (IsCurrent(entry, result->object, value))
            return true;
        *handle = 0;
    }
    result->Reset();
    return false;
}

// The handle of a reference; an object that is being deleted has none.
__forceinline unsigned int Of(TESObjectREFR* reference, unsigned int nullHandle) {
    if (reference && (reference->_refCount & refs::kHandleRefCountMask) == 0)
        return nullHandle;
    unsigned int handle;
    BSPointerHandleManager_GetHandle(&handle, reference);
    return handle;
}

}  // namespace refhandle
