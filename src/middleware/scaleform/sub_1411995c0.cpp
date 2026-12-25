// name: png_set_filter_heuristics  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.800; declared png_set_filter_heuristics)
// sub_1411995c0: libpng png_set_filter_heuristics
#include <stdint.h>
#include <stddef.h>

extern "C" void png_warning_a16f0(char* ctx, const char* msg);  // 1411a16f0
extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40

namespace {
struct PngFilterCtx {
    char pad[0x3a8];
    uint8_t heuristic_method;           // +0x3a8
    uint8_t num_prev_filters;           // +0x3a9
    uint8_t pad3aa[6];
    uint8_t* prev_filters;              // +0x3b0
    uint16_t* filter_weights;           // +0x3b8
    uint16_t* inv_filter_weights;       // +0x3c0
    uint16_t* filter_costs;             // +0x3c8
    uint16_t* inv_filter_costs;         // +0x3d0
};
}  // namespace

extern "C" void sub_1411995c0(
    PngFilterCtx* png_ptr,
    int heuristic_method,
    int num_weights,
    const double* filter_weights,
    const double* filter_costs) {
    int i;

    if (png_ptr == NULL)
        return;

    if (heuristic_method >= 3) {
        png_warning_a16f0((char*)png_ptr, "Unknown filter heuristic method");
        return;
    }

    if (heuristic_method == 0)
        heuristic_method = 1;

    if (num_weights < 0 || filter_weights == NULL || heuristic_method == 1)
        num_weights = 0;

    png_ptr->num_prev_filters = num_weights;
    png_ptr->heuristic_method = heuristic_method;

    if (num_weights > 0) {
        if (png_ptr->prev_filters == NULL) {
            png_ptr->prev_filters = (uint8_t*)png_malloc((char*)png_ptr, sizeof(uint8_t) * num_weights);
            for (i = 0; i < num_weights; i++) {
                png_ptr->prev_filters[i] = 0xff;
            }
        }
        if (png_ptr->filter_weights == NULL) {
            png_ptr->filter_weights = (uint16_t*)png_malloc((char*)png_ptr, sizeof(uint16_t) * num_weights);
            png_ptr->inv_filter_weights = (uint16_t*)png_malloc((char*)png_ptr, sizeof(uint16_t) * num_weights);
            for (i = 0; i < num_weights; i++) {
                png_ptr->inv_filter_weights[i] = png_ptr->filter_weights[i] = (1 << 8);
            }
        }

        for (i = 0; i < num_weights; i++) {
            if (filter_weights[i] < 0.0) {
                png_ptr->inv_filter_weights[i] = png_ptr->filter_weights[i] = (1 << 8);
            } else {
                png_ptr->inv_filter_weights[i] = 256.0 * filter_weights[i] + 0.5;
                png_ptr->filter_weights[i] = 256.0 / filter_weights[i] + 0.5;
            }
        }
    }

    if (png_ptr->filter_costs == NULL) {
        png_ptr->filter_costs = (uint16_t*)png_malloc((char*)png_ptr, sizeof(uint16_t) * 5);
        png_ptr->inv_filter_costs = (uint16_t*)png_malloc((char*)png_ptr, sizeof(uint16_t) * 5);
        for (i = 0; i < 5; i++) {
            png_ptr->inv_filter_costs[i] = png_ptr->filter_costs[i] = (1 << 3);
        }
    }

    for (i = 0; i < 5; i++) {
        if (filter_costs == NULL || filter_costs[i] < 0.0) {
            png_ptr->inv_filter_costs[i] = png_ptr->filter_costs[i] = (1 << 3);
        } else if (filter_costs[i] >= 1.0) {
            png_ptr->inv_filter_costs[i] = 8.0 / filter_costs[i] + 0.5;
            png_ptr->filter_costs[i] = 8.0 * filter_costs[i] + 0.5;
        }
    }
}
