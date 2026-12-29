// ModManager -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsplatform/ModManager/ModManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct ModManager {
    static SKD_METHOD void LoadPNGIntoScaleformTexture(void* req__p, void* texture__p, void* target__p); // sub_140577690
    static SKD_METHOD unsigned long long stb_image_jpeg_grow_buffer(void* reader__p); // sub_1405a31e0
    static SKD_METHOD void ShutdownDownloads();               // sub_140596750
};
