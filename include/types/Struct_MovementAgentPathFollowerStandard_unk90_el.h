#pragma once
// flow.py: one kind of object by data flow, used by 8 functions (1411cf2f0, 1411d8b00, 1411d8ef0, 1411da7e0, 1411db230, 1411dbca0 ...)
#include <cstddef>
#include <cstdint>

// Struct_MovementAgentPathFollowerStandard_unk90_el: the fields this code uses; src: SHAPE (25 accesses, class not known)
struct Struct_MovementAgentPathFollowerStandard_unk90_el {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x2C];
    unsigned char tangent[0x10];        // 38  // src: GUESS (confidence: medium) (passed beside the node position as key of the path spline)
};
