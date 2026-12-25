// gfx_value.h -- GFxValue, the value that the game and the ActionScript of a movie give to each other. Names: src: SCALEFORM_SDK
#pragma once
#include <stddef.h>

namespace gfx {

struct PlayerValue {        // GFxValue
    enum Type : unsigned {  // GFxValue::ValueType
        kUndefined = 0,
        kNull = 1,
        kBoolean = 2,
        kNumber = 3,
        kString = 4,
        kStringW = 5,
        kObject = 6,
        kArray = 7,
        kDisplayObject = 8,
        kManaged = 0x40,  // the value has a reference to what it names
        kConvert = 0x80,
        kTypeMask = 0x8F,
    };
    void* objectInterface;  // 00  only for a managed value
    unsigned type;          // 08
    unsigned unk0C;         // 0C
    union {                 // 10
        double number;
        bool boolean;
        const char* string;
        void* object;
    };

    __forceinline unsigned Kind() const { return type & kTypeMask; }
    __forceinline bool IsManaged() const { return (type & kManaged) != 0; }
};
static_assert(offsetof(PlayerValue, type) == 0x08 && offsetof(PlayerValue, object) == 0x10 && sizeof(PlayerValue) == 0x18, "GFxValue layout");

}  // namespace gfx
