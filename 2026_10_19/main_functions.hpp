#pragma once

#include "menu.hpp"

namespace Travel{
    const option* close(const option* current);
    const option* show_menu(const option* current);

    const option* to_far_east(const option* current);
    const option* to_altai(const option* current);
    const option* to_gold_ring(const option* current);
    const option* go_back_to_menu(const option* current);

    const option* to_vladivostok(const option* current);
    const option* to_sahalin(const option* current);
    const option* to_habarovsk(const option* current);
    const option* go_back_to_regions(const option* current);
}
