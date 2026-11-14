# Balmorel_IA scenario data

Scenario-specific data for the Balmorel_IA branch of the Balmorel model repository.
Each folder `scenarios/<scenario>/data/` here belongs in `<scenario>/data/` of the model
folder, next to `<scenario>/model/`. Copy it there before running.

| Scenarios | Runs |
|---|---|
| `Ref`, `CostRed`, `LocalTech`, `PolicyGoals` | Investment runs, 8 seasons x 56 time steps (`WEIGHT_T = 3`), weather year 2012 |
| `{Ref,CR,LT,PG}_WY{03,10,12,15}_op` | Operational runs, 26 seasons x 168 hours, weather years 2003, 2010, 2012 and 2015. Capacities come from the matching investment run through `import_results`. |

## Not included: timeseries

The weather-year timeseries (`*VAR_T.inc`: `WND_VAR_T`, `SOLE_VAR_T`, `DE_VAR_T`,
`DH_VAR_T`, `WTRRRVAR_T`, `INDIVUSERS_DE_VAR_T`, `INDIVUSERS_DH_VAR_T`) are not in git.
They are about 430 MB per scenario, and some single files are larger than GitHub's
100 MB limit. They were created with the weather-year module (their file headers say
"File created from weatheryear module"). Scenarios with the same weather year use the
same timeseries.

Everything else needed to run a scenario is here: sets and weights (`S`, `T`, `Y`,
`YMODEL`, `WEIGHT_S`, `WEIGHT_T`, `SSIZE`, `CHRONOHOUR`), full-load hours (`*FLH`),
demands, `PENALTYQ`, `vqdebug_equations.inc` and the SetPlan2 equations in `PolicyGoals`.
