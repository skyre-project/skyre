// name: ConvertFloatToHalfStream  // src: GUESS (confidence: medium) (strided loop converts float32 to float16 bit patterns, matching DirectXMath XMConvertFloatToHalfStre)
// sub_14101bd20: XMConvertFloatToHalfStream (converts strided float32 stream to float16 stream)
#include <stdint.h>
#include <stddef.h>

namespace {

__forceinline uint16_t ConvertFloatToHalf(float Value /* src: GUESS (high) */) {
    uint32_t Result;  // src: GUESS (medium)
    uint32_t IValue = reinterpret_cast<uint32_t*>(&Value)[0];  // src: GUESS (medium)
    uint32_t Sign = (IValue & 0x80000000U) >> 16U;  // src: GUESS (medium)
    IValue = IValue & 0x7FFFFFFFU;

    if (IValue > 0x477FE000U) {
        if (((IValue & 0x7F800000U) == 0x7F800000U) && ((IValue & 0x7FFFFFU) != 0)) {
            Result = 0x7FFFU;
        } else {
            Result = 0x7C00U;
        }
    } else if (!IValue) {
        Result = 0;
    } else {
        if (IValue < 0x38800000U) {
            uint32_t Shift = 113U - (IValue >> 23U);  // src: GUESS (medium)
            IValue = (0x800000U | (IValue & 0x7FFFFFU)) >> Shift;
        } else {
            IValue += 0xC8000000U;
        }

        Result = ((IValue + 0x0FFFU + ((IValue >> 13U) & 1U)) >> 13U) & 0x7FFFU;
    }
    return Result | Sign;
}

}  // namespace

extern "C" uint16_t* sub_14101bd20(
    uint16_t* pOutputStream /* src: GUESS (medium) */,
    size_t OutputStride /* src: GUESS (medium) */,
    const uint8_t* pInput /* src: GUESS (medium) */,
    size_t InputStride /* src: GUESS (medium) */,
    size_t FloatCount /* src: GUESS (medium) */) {
    uint8_t* pOutput = reinterpret_cast<uint8_t*>(pOutputStream);  // src: GUESS (medium)

    for (size_t i = 0; i < FloatCount; i++)  // src: GUESS (high)
    {
        *reinterpret_cast<uint16_t*>(pOutput) =
            ConvertFloatToHalf(*reinterpret_cast<const float*>(pInput));
        pInput += InputStride;
        pOutput += OutputStride;
    }

    return pOutputStream;
}
