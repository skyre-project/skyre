// name: hkaAnimation::getAnnotations  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xf of hkaAnimation; Havok's name for it; CommonLib: GetAnnotations)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c49af0: range-filter scan over a1's entry table, emitting up to a5 24-byte records into a4
#include "types/hkaAnimation.h"

namespace {
// Struct_hkaAnimation_annotationTracks_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_hkaAnimation_annotationTracks_data_el {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_hkSubString_start_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkSubString_start_el_2 {
    unsigned short unk00;               // 00
    unsigned char _pad_2[0x6];          // 02
};
}
extern "C" void* hkStringPtr_assign_a7820(void* self, unsigned long long* p);  // 140aa7820

extern "C" int sub_140c49af0(hkaAnimation* self, float startTimeR /* name src: FO4_PDB */, float deltaTime /* name src: FO4_PDB */, char* annotations /* name src: FO4_PDB */, int maxNumAnnotations /* name src: FO4_PDB */) {
    float duration, endTime, wrappedTime;
    unsigned int index;
    unsigned short innerIndex;
    int copy;
    long long data, annotationIndex, numAnnotations, annotationOffset;
    float annotationTime;
    long long position, annotationData;
    int size;
    if (!maxNumAnnotations)
        return 0;
    duration = self->duration;
    endTime = startTimeR + deltaTime;
    if (endTime <= duration) {
        unsigned int b = 0xFF7FFFEEu;
        wrappedTime = *(float*)&b;
    } else {
        wrappedTime = endTime - duration;
    }
    index = 0;
    innerIndex = 0;
    size = self->annotationTracks.size;
    if (size > 0) {
        copy = size;
        for (;;) {
            data = (long long)self->annotationTracks.data;
            annotationIndex = 0;
            numAnnotations = ((Struct_hkaAnimation_annotationTracks_data_el*)data)[(long long)innerIndex].unk10;
            if (numAnnotations > 0) {
                annotationOffset = 0;
                for (;;) {
                    annotationTime = *(float*)(annotationOffset + ((Struct_hkaAnimation_annotationTracks_data_el*)data)[(long long)innerIndex].unk08);
                    if (((annotationTime >= startTimeR) && (annotationTime < endTime)) || (annotationTime < wrappedTime)) {
                        position = 3 * (long long)index;
                        ((Struct_hkSubString_start_el_2*)annotations)[position].unk00 = innerIndex;
                        position += 2;
                        annotationData = ((Struct_hkaAnimation_annotationTracks_data_el*)data)[(long long)innerIndex].unk08;
                        *(unsigned int*)(annotations + 8 * position - 8) = *(unsigned int*)(annotationOffset + annotationData);
                        hkStringPtr_assign_a7820((char*)&((Struct_hkSubString_start_el_2*)annotations)[position], (unsigned long long*)(annotationOffset + annotationData + 8));
                        if (++index == (unsigned int)maxNumAnnotations)
                            goto done;
                    }
                    ++annotationIndex;
                    annotationOffset += 0x10;
                    if (annotationIndex >= numAnnotations)
                        break;
                }
            }
            ++innerIndex;
            if ((int)innerIndex >= copy)
                break;
        }
    }
done:
    return (int)index;
}
