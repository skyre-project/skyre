// name: FixedString_m_worldFromModelFeedbackGain_Init  // src: EXE (constructs the BSFixedString at 143252910 from "m_worldFromModelFeedbackGain")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143252910[];
extern "C" void sub_1417a0680();

extern "C" void sub_1400ac760() {
    static_object::StringNoexcept(g_strMWorldFromModelFeedbackGain, "m_worldFromModelFeedbackGain", sub_1417a0680);
}
