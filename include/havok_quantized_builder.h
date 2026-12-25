// havok_quantized_builder.h -- writing the byte stream of a hkaQuantizedAnimation.
// Names src: LE_MAP (hkaQuantizedAnimationBuilder::align) and GUESS (confidence: medium) for the rest
#pragma once
#include "types/_hk.h"

struct hkaQuantizedAnimationBuilder;

extern "C" void hkaQuantizedAnimationBuilder_align_005d0(hkaQuantizedAnimationBuilder* self, int alignment);  // 140c005d0: align: fills with zeros
extern "C" void hkaQuantizedAnimationBuilder_appendData_00700(hkaQuantizedAnimationBuilder* self, const unsigned short* value);  // 140c00700: appends two bytes
