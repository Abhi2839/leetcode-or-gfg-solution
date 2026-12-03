import pandas as pd

def concatenateTables(df1: pd.DataFrame, df2: pd.DataFrame) -> pd.DataFrame:
    # df=df1.concat(df2)
    return pd.concat([df1,df2],axis=0)