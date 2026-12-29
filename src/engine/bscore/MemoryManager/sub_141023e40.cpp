// name: ConvertLegacyPixelFormat  // src: GUESS (confidence: medium) (switch on convType expands R8G8B8, R3G3B2, P8 palette and A4L4 into 32-bit or 16-bit output; exact e)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141023e40: legacy pixel format expansion (R8G8B8, R3G3B2, A8R3G3B2, P8, A8P8, A4L4, X4R4G4B4 -> R8G8B8A8/B5G6R5)
#include <stdint.h>
#include <stddef.h>

extern "C" bool sub_141023e40(
    void* pDestination,
    size_t outSize,
    int outFormat,
    const void* pSource,
    size_t inSize,
    int convType,
    const uint32_t* pal8,
    unsigned int flags) {
    switch (convType) {
    case 1: {
        if (outFormat != 28)
            return false;

        const uint8_t* sPtr = static_cast<const uint8_t*>(pSource);
        uint32_t* dPtr = static_cast<uint32_t*>(pDestination);
        for (size_t count = 0; count < inSize; count += 3) {
            if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                break;

            uint32_t t = (uint32_t(sPtr[0]) << 16) | (uint32_t(sPtr[1]) << 8) | uint32_t(sPtr[2]) | 0xff000000u;
            sPtr += 3;
            *dPtr++ = t;
        }
        return true;
    }

    case 2:
        if (outFormat == 28) {
            const uint8_t* sPtr = static_cast<const uint8_t*>(pSource);
            uint32_t* dPtr = static_cast<uint32_t*>(pDestination);
            for (size_t count = 0; count < inSize; ++count) {
                if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                    break;

                uint8_t t = *sPtr++;
                uint32_t redBits = (t & 0xe0) | ((t & 0xe0) >> 3) | ((t & 0xc0) >> 6);
                uint32_t greenBits = ((t & 0x1c) << 11) | ((t & 0x1c) << 8) | ((t & 0x18) << 5);
                uint32_t blueBits = ((t & 0x03) << 22) | ((t & 0x03) << 20) | ((t & 0x03) << 18) | ((t & 0x03) << 16);
                *dPtr++ = redBits | greenBits | blueBits | 0xff000000u;
            }
            return true;
        } else if (outFormat == 85) {
            const uint8_t* sPtr = static_cast<const uint8_t*>(pSource);
            uint16_t* dPtr = static_cast<uint16_t*>(pDestination);
            for (size_t count = 0; count < inSize; ++count) {
                if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                    break;

                uint8_t t = *sPtr++;
                uint16_t redBits = ((t & 0xe0) << 8) | ((t & 0xc0) << 5);
                uint16_t greenBits = ((t & 0x1c) << 6) | ((t & 0x1c) << 3);
                uint16_t blueBits = ((t & 0x03) << 3) | ((t & 0x03) << 1) | ((t & 0x02) >> 1);
                *dPtr++ = redBits | greenBits | blueBits;
            }
            return true;
        }
        break;

    case 3: {
        if (outFormat != 28)
            return false;

        const uint16_t* sPtr = static_cast<const uint16_t*>(pSource);
        uint32_t* dPtr = static_cast<uint32_t*>(pDestination);
        for (size_t count = 0; count < inSize; count += 2) {
            if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                break;

            uint16_t t = *sPtr++;
            uint32_t redBits = (t & 0x00e0) | ((t & 0x00e0) >> 3) | ((t & 0x00c0) >> 6);
            uint32_t greenBits = ((t & 0x001c) << 11) | ((t & 0x001c) << 8) | ((t & 0x0018) << 5);
            uint32_t blueBits = ((t & 0x0003) << 22) | ((t & 0x0003) << 20) | ((t & 0x0003) << 18) | ((t & 0x0003) << 16);
            uint32_t ta = (flags & 1) ? 0xff000000u : uint32_t((t & 0xff00) << 16);
            *dPtr++ = redBits | greenBits | blueBits | ta;
        }
        return true;
    }

    case 4: {
        if (outFormat != 28 || !pal8)
            return false;

        const uint8_t* sPtr = static_cast<const uint8_t*>(pSource);
        uint32_t* dPtr = static_cast<uint32_t*>(pDestination);
        for (size_t count = 0; count < inSize; ++count) {
            if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                break;

            uint8_t t = *sPtr++;
            *dPtr++ = pal8[t];
        }
        return true;
    }

    case 5: {
        if (outFormat != 28 || !pal8)
            return false;

        const uint16_t* sPtr = static_cast<const uint16_t*>(pSource);
        uint32_t* dPtr = static_cast<uint32_t*>(pDestination);
        for (size_t count = 0; count < inSize; count += 2) {
            if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                break;

            uint16_t t = *sPtr++;
            uint32_t redBits = pal8[t & 0xff];
            uint32_t ta = (flags & 1) ? 0xff000000u : uint32_t((t & 0xff00) << 16);
            *dPtr++ = redBits | ta;
        }
        return true;
    }

    case 6: {
        if (outFormat != 28)
            return false;

        const uint8_t* sPtr = static_cast<const uint8_t*>(pSource);
        uint32_t* dPtr = static_cast<uint32_t*>(pDestination);
        for (size_t count = 0; count < inSize; ++count) {
            if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                break;

            uint8_t t = *sPtr++;
            uint32_t redBits = ((t & 0x0f) << 4) | (t & 0x0f);
            uint32_t ta = (flags & 1) ? 0xff000000u : (((t & 0xf0) << 24) | ((t & 0xf0) << 20));
            *dPtr++ = redBits | (redBits << 8) | (redBits << 16) | ta;
        }
        return true;
    }

    case 7: {
        if (outFormat != 28)
            return false;

        const uint16_t* sPtr = static_cast<const uint16_t*>(pSource);
        uint32_t* dPtr = static_cast<uint32_t*>(pDestination);
        for (size_t count = 0; count < inSize; count += 2) {
            if (reinterpret_cast<uint8_t*>(dPtr) - static_cast<uint8_t*>(pDestination) >= outSize)
                break;

            uint16_t t = *sPtr++;
            uint32_t redBits = ((t & 0x0f00) >> 4) | ((t & 0x0f00) >> 8);
            uint32_t greenBits = ((t & 0x00f0) << 8) | ((t & 0x00f0) << 4);
            uint32_t blueBits = ((t & 0x000f) << 20) | ((t & 0x000f) << 16);
            uint32_t ta = (flags & 1) ? 0xff000000u : (((t & 0xf000) << 16) | ((t & 0xf000) << 12));
            *dPtr++ = redBits | greenBits | blueBits | ta;
        }
        return true;
    }
    }

    return false;
}
