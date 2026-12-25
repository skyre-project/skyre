// havok_attributes.h -- the named values that a scene file can have on every node (hkxAttributeGroup).
// Names src: HAVOK_SDK (hkxAttributeGroup)
#pragma once
#include "havok_error.h"
#include "types/hkxAttributeGroup.h"

extern "C" havok::ErrorStream* hkOstream_write_hkStringPtr_const(havok::ErrorStream* self, const clib::hkStringPtr* text);  // 140aaf270: operator<<(const hkStringPtr&)

namespace havok {

constexpr int kSuccess = 0;
constexpr int kFailure = 1;

__forceinline ErrorStream& operator<<(ErrorStream& stream, const clib::hkStringPtr& text) { return *hkOstream_write_hkStringPtr_const(&stream, &text); }

__forceinline void WarnNoAttribute(const char* kind, const char* name, const hkxAttributeGroup& group, int line) {
    ErrorText warning;
    warning.stream << kind << name << " not found in " << group.name << " attribute group";
    DAT_14325a898->message(kMessageWarning, 0xABBAAB81, warning.text, "Attributes\\hkxAttributeGroup.cpp", line);
}

}  // namespace havok
