add_test([=[CardComparason.HigherRankWins]=]  /Users/raoufabdallah0909/400LLM/build/game_tests [==[--gtest_filter=CardComparason.HigherRankWins]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CardComparason.HigherRankWins]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/Users/raoufabdallah0909/400LLM/build/game_tests]==]
    DEF_SOURCE_LINE [==[/Users/raoufabdallah0909/400LLM/tests/test_cards.cpp:5]==]
    WORKING_DIRECTORY [==[/Users/raoufabdallah0909/400LLM/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[CardComparison.HeartsBeatsOtherSuits]=]  /Users/raoufabdallah0909/400LLM/build/game_tests [==[--gtest_filter=CardComparison.HeartsBeatsOtherSuits]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CardComparison.HeartsBeatsOtherSuits]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/Users/raoufabdallah0909/400LLM/build/game_tests]==]
    DEF_SOURCE_LINE [==[/Users/raoufabdallah0909/400LLM/tests/test_cards.cpp:15]==]
    WORKING_DIRECTORY [==[/Users/raoufabdallah0909/400LLM/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[CardComparison.LeadSuitBeatsOffSuit]=]  /Users/raoufabdallah0909/400LLM/build/game_tests [==[--gtest_filter=CardComparison.LeadSuitBeatsOffSuit]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CardComparison.LeadSuitBeatsOffSuit]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/Users/raoufabdallah0909/400LLM/build/game_tests]==]
    DEF_SOURCE_LINE [==[/Users/raoufabdallah0909/400LLM/tests/test_cards.cpp:25]==]
    WORKING_DIRECTORY [==[/Users/raoufabdallah0909/400LLM/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[CardComparison.OffSuitDoesNotBeatCurrentWinner]=]  /Users/raoufabdallah0909/400LLM/build/game_tests [==[--gtest_filter=CardComparison.OffSuitDoesNotBeatCurrentWinner]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[CardComparison.OffSuitDoesNotBeatCurrentWinner]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/Users/raoufabdallah0909/400LLM/build/game_tests]==]
    DEF_SOURCE_LINE [==[/Users/raoufabdallah0909/400LLM/tests/test_cards.cpp:35]==]
    WORKING_DIRECTORY [==[/Users/raoufabdallah0909/400LLM/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
set(game_tests_TESTS [==[CardComparason.HigherRankWins]==] [==[CardComparison.HeartsBeatsOtherSuits]==] [==[CardComparison.LeadSuitBeatsOffSuit]==] [==[CardComparison.OffSuitDoesNotBeatCurrentWinner]==])
