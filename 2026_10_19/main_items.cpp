#include "main_items.hpp"
#include "main_functions.hpp"

namespace Travel{
    const Travel::option vladivostok = {"1 - Владивосток", to_vladivostok, &Travel::far_east};
    const Travel::option sahalin = {"2 - Сахалин", to_sahalin, &Travel::far_east};
    const Travel::option habarovsk = {"3 - Хабаровск", to_habarovsk, &Travel::far_east};
    const Travel::option back_to_regions = {"4 - вернуться назад", go_back_to_regions, &Travel::far_east};

    namespace{
        const Travel::option* cities[] = {
            &vladivostok,
            &sahalin,
            &habarovsk,
            &back_to_regions
        };
        const int cities_count = sizeof(cities)/sizeof(cities[0]);
    };
    const Travel::option far_east = {"1 - Дальний Восток", show_menu, &Travel::travel, cities, cities_count};
    const Travel::option altai = {"2 - Алтай", to_altai, &Travel::travel};
    const Travel::option gold_ring = {"3 - Золотое Кольцо России", to_gold_ring, &Travel::travel};
    const Travel::option back_to_menu = {"4 - вернуться назад", go_back_to_menu, &Travel::travel};

    namespace{
        const Travel::option* regions[] = {
            &far_east,
            &altai,
            &gold_ring,
            &back_to_menu
        };
        const int regions_count = sizeof(regions)/sizeof(regions[0]);
    };
    const Travel::option travel = {"1 - Путешествовать по России", show_menu, &Travel::main, regions, regions_count};
    const Travel::option end_travel = {"2 - Закончить путешествия", close, &Travel::main};
    namespace{
        const Travel::option* options[] = {
            &travel,
            &end_travel
        };
        const int options_count = sizeof(options)/sizeof(options[0]);
    };
    const Travel::option main = {nullptr, show_menu, nullptr, options, options_count};
}
