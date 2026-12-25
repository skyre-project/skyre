// name: setFootIkControls  // src: GUESS (confidence: medium) (writes the gains into the track of the foot placement, then the legs)
// Hands the gains of the foot placement to the character's output, then what is set for each leg.
#include "types/hkbFootIkControlsModifier.h"
#include "types/hkbFootIkControlsModifierLeg.h"
#include "havok_generator_output.h"

extern "C" void hkbFootIkControlsModifier_copyLegControls(const hkbFootIkControlsModifier* self, void* legs, int numLegs);  // 140b27910

extern "C" void sub_140b27890(const hkbFootIkControlsModifier* self, havok::GeneratorOutput* output, void* legs, int numLegs) {
    havok::Tracks* tracks = output->tracks;
    if (!tracks->Has(havok::kFootIkControlsTrack)) return;

    auto* controls = tracks->Data<hkbFootIkControlData>(havok::kFootIkControlsTrack);
    havok::TrackHeader& header = tracks->Header(havok::kFootIkControlsTrack);
    if (header.numData > 0) {
        *controls = self->controlData;
        header.onFraction = 1.0f;
    }
    hkbFootIkControlsModifier_copyLegControls(self, legs, numLegs);
}
